#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <map>
#include <cstdlib>
#include <ctime>
#include <cstdio>
#include <algorithm>

using namespace std;

/* ========================== FILE UTIL ========================== */

class FileIO {
public:
    static void writeInt(FILE* f, int x) {
        for (int i = 0; i < 4; i++) {
            putc((x >> (i * 8)) & 0xFF, f);
        }
    }

    static int readInt(FILE* f) {
        int x = 0;
        for (int i = 0; i < 4; i++) {
            int c = getc(f);
            if (c == EOF) return 0;
            x |= (c << (i * 8));
        }
        return x;
    }
};

/* ========================== PLAYER ========================== */

class Player {
public:
    int points, money;
    int winsEasy, winsMedium, winsHard, winsUltra;
    int hardWinsForUltra;
    int streak;

    int hints, extraLives, scanners;

    Player() {
        points = money = 0;
        winsEasy = winsMedium = winsHard = winsUltra = 0;
        hardWinsForUltra = 0;
        streak = 0;
        hints = extraLives = scanners = 0;
    }

    void save() {
        FILE* f = fopen("stats.dat", "wb");
        if (!f) return;

        FileIO::writeInt(f, points);
        FileIO::writeInt(f, money);
        FileIO::writeInt(f, winsEasy);
        FileIO::writeInt(f, winsMedium);
        FileIO::writeInt(f, winsHard);
        FileIO::writeInt(f, winsUltra);
        FileIO::writeInt(f, hardWinsForUltra);
        FileIO::writeInt(f, streak);
        FileIO::writeInt(f, hints);
        FileIO::writeInt(f, extraLives);
        FileIO::writeInt(f, scanners);

        fclose(f);
    }

    void load() {
        FILE* f = fopen("stats.dat", "rb");
        if (!f) return;

        points = FileIO::readInt(f);
        money = FileIO::readInt(f);
        winsEasy = FileIO::readInt(f);
        winsMedium = FileIO::readInt(f);
        winsHard = FileIO::readInt(f);
        winsUltra = FileIO::readInt(f);
        hardWinsForUltra = FileIO::readInt(f);
        streak = FileIO::readInt(f);
        hints = FileIO::readInt(f);
        extraLives = FileIO::readInt(f);
        scanners = FileIO::readInt(f);

        fclose(f);
    }
};

/* ========================== WORD POOL ========================== */

class WordPool {
    map<int, vector<string>> pool;

public:
    WordPool() {
        pool[1] = {
            "cat","dog","sun","pen","book","tree","milk","ball","hat","fish",
            "cup","phone","mouse","shoe","glass","road","clock","chair"
        };

        pool[2] = {
            "computer","internet","monitor","keyboard","charger","printer",
            "speaker","battery","software","hardware","website","network",
            "storage","browser","programming","language","database"
        };

        pool[3] = {
            "microprocessor","cryptography","synchronization","virtualization",
            "electromagnetic","telecommunication","multithreading",
            "polymorphism","inheritance","encapsulation","abstraction",
            "architecture","optimization","concurrency"
        };

        pool[4] = {
            "pneumonoultramicroscopicsilicovolcanoconiosis",
            "antidisestablishmentarianism",
            "floccinaucinihilipilification",
            "hippopotomonstrosesquipedaliophobia",
            "electroencephalographically",
            "thyroparathyroidectomized"
        };
    }

    string getWord(int mode) {
        auto& v = pool[mode];
        return v[rand() % v.size()];
    }
};

/* ========================== HANGMAN DRAW ========================== */

class HangmanArt {
public:
    static void draw(int wrong) {
        cout << "\n +----+\n";
        cout << " |    |\n";
        cout << (wrong > 0 ? " |    O\n" : " |\n");
        cout << (wrong > 1 ? (wrong > 2 ? " |   /|\\\n" : " |   /| \n") : " |\n");
        cout << (wrong > 3 ? (wrong > 4 ? " |   / \\\n" : " |   /  \n") : " |\n");
        cout << " |\n=========\n";
    }
};

/* ========================== SHOP ========================== */

class Shop {
public:
    static void open(Player& p) {
        while (true) {
            cout << "\n--- SHOP ---\n";
            cout << "Money: $" << p.money << "\n";
            cout << "1. Hint ($30)\n";
            cout << "2. Extra Life ($50)\n";
            cout << "3. Scanner ($70)\n";
            cout << "4. Exit\nChoice: ";

            int c;
            cin >> c;

            if (c == 1 && p.money >= 30) {
                p.hints++; p.money -= 30;
            } else if (c == 2 && p.money >= 50) {
                p.extraLives++; p.money -= 50;
            } else if (c == 3 && p.money >= 70) {
                p.scanners++; p.money -= 70;
            } else if (c == 4) break;
            else cout << "Invalid or insufficient funds\n";
        }
    }
};

/* ========================== GAME ========================== */

class HangmanGame {
    Player& player;
    WordPool pool;

public:
    HangmanGame(Player& p) : player(p) {}

    bool play(int mode) {
        string word = pool.getWord(mode);
        set<char> guessed;

        int tries = (mode == 1 ? 8 : mode == 2 ? 7 : mode == 3 ? 6 : 5);
        int multiplier = (mode == 1 ? 1 : mode == 2 ? 2 : mode == 3 ? 3 : 5);
        int wrong = 0;

        while (wrong < tries) {
            HangmanArt::draw(wrong);
            displayWord(word, guessed);
            displayStats();

            cout << "Input (letter / hint / life / scan): ";
            string in;
            cin >> in;

            if (handlePowerups(in, word, guessed, tries)) continue;

            char g = tolower(in[0]);

            if (guessed.count(g)) {
                cout << "You already guessed '" << g << "'.\n";
                continue;
            }

            guessed.insert(g);

            if (word.find(g) == string::npos) {
                cout << "Incorrect guess!\n";
                wrong++;
            } else {
                cout << "Correct guess!\n";
            }

            if (isComplete(word, guessed)) {
                win(mode, word, multiplier);
                return true;
            }
        }

        HangmanArt::draw(wrong);
        cout << "YOU LOST! Word was: " << word << "\n";
        player.streak = 0;
        player.save();
        return false;
    }

private:
    void displayWord(const string& w, const set<char>& g) {
        for (char c : w)
            cout << (g.count(c) ? c : '_') << " ";
        cout << "\n";
    }

    bool isComplete(const string& w, const set<char>& g) {
        for (char c : w)
            if (!g.count(c)) return false;
        return true;
    }

    void displayStats() {
        cout << "Hints:" << player.hints
             << " Lives:" << player.extraLives
             << " Scans:" << player.scanners << "\n";
    }

    bool handlePowerups(string in, const string& w, set<char>& g, int& t) {
        if (in == "hint" && player.hints) {
            reveal(w, g); player.hints--; return true;
        }
        if (in == "life" && player.extraLives) {
            t++; player.extraLives--; return true;
        }
        if (in == "scan" && player.scanners) {
            for (char v : {'a','e','i','o','u'})
                if (w.find(v) != string::npos) g.insert(v);
            player.scanners--; return true;
        }
        return false;
    }

    void reveal(const string& w, set<char>& g) {
        vector<char> hidden;
        for (char c : w) if (!g.count(c)) hidden.push_back(c);
        if (!hidden.empty())
            g.insert(hidden[rand() % hidden.size()]);
    }

    void win(int mode, const string& w, int mult) {
        int pts = w.size() * mult * 10;
        int cash = w.size() * mult * 5;

        player.points += pts;
        player.money += cash;
        player.streak++;

        if (mode == 1) player.winsEasy++;
        if (mode == 2) player.winsMedium++;
        if (mode == 3) {
            player.winsHard++;
            player.hardWinsForUltra++;
        }
        if (mode == 4) player.winsUltra++;

        cout << "YOU WON! +" << pts << " points, +$" << cash << "\n";
        player.save();
    }
};

/* ========================== MAIN ========================== */

int main() {
    srand(time(0));

    Player player;
    player.load();

    HangmanGame game(player);

    while (true) {
        cout << "\n=== HANGMAN ===\n";
        cout << "Points: " << player.points
             << " Money: $" << player.money
             << " Streak: " << player.streak << "\n";

        cout << "1. Easy\n2. Medium\n3. Hard\n";
        if (player.hardWinsForUltra >= 10)
            cout << "4. ULTRA\n";
        else
            cout << "4. ULTRA (locked)\n";

        cout << "5. Shop\n6. Exit\nChoice: ";

        int c;
        cin >> c;

        if (c >= 1 && c <= 3) game.play(c);
        else if (c == 4 && player.hardWinsForUltra >= 10) game.play(4);
        else if (c == 5) Shop::open(player);
        else if (c == 6) break;
    }

    player.save();
    return 0;
}