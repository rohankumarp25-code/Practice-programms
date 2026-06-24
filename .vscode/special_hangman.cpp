#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdlib>
#include <ctime>
#include <chrono>
using namespace std;
using namespace chrono;

class HangmanGame {
private:
    static const int WORDS = 20;
    static const int MAX_LEN = 25;

    char easyWords[WORDS][MAX_LEN] = {
        "apple","ball","cat","dog","fish",
        "book","tree","milk","sun","moon",
        "pen","hat","car","road","shoe",
        "cake","bird","rain","star","leaf"
    };

    char mediumWords[WORDS][MAX_LEN] = {
        "computer","science","keyboard","monitor","program",
        "internet","software","hardware","language","variable",
        "function","compiler","debugger","pointer","array",
        "project","network","storage","process","execute"
    };

    char hardWords[WORDS][MAX_LEN] = {
        "encapsulation","polymorphism","inheritance","abstraction",
        "architecture","synchronization","multithreading",
        "cryptography","virtualization","optimization",
        "serialization","deserialization","infrastructure",
        "microprocessor","decentralization","interoperability",
        "authentication","authorization","parallelism","complexity"
    };

    int score;
    int streak;

public:
    HangmanGame() {
        srand(time(0));
        loadData();
    }

    // ---------- FILE ----------
    void loadData() {
        ifstream file("data.txt");
        if (!file) {
            score = 0;
            streak = 0;
            return;
        }
        char tag[20], name[20];
        file >> tag >> name >> score >> streak;
        file.close();
    }

    void saveData() {
        ofstream file("data.txt");
        file << "#PLAYERS\n";
        file << "PLAYER " << score << " " << streak << endl;
        file.close();
    }

    // ---------- DRAW ----------
    void drawHangman(int attempts) {
        cout << " _________\n";
        cout << " |        |\n";
        if (attempts <= 5) cout << " |        O\n";
        else cout << " |        \n";
        if (attempts <= 4) cout << " |       /|\\\n";
        else cout << " |        \n";
        if (attempts <= 2) cout << " |        |\n";
        else cout << " |        \n";
        if (attempts <= 1) cout << " |       / \\\n";
        else cout << " |        \n";
        cout << "_|_\n";
    }

    // ---------- NORMAL MODE ----------
    void playRound(int difficulty) {
        char word[MAX_LEN];
        if (difficulty == 1)
            strcpy(word, easyWords[rand() % WORDS]);
        else if (difficulty == 2)
            strcpy(word, mediumWords[rand() % WORDS]);
        else
            strcpy(word, hardWords[rand() % WORDS]);

        int len = strlen(word);
        char hidden[MAX_LEN];
        bool used[26] = {false};

        for (int i = 0; i < len; i++) hidden[i] = '_';
        hidden[len] = '\0';

        int attempts = (difficulty == 1 ? 8 : difficulty == 2 ? 6 : 4);

        while (attempts > 0) {
            cout << "\nWord: " << hidden;
            cout << "\nAttempts left: " << attempts << endl;
            drawHangman(attempts);

            char ch;
            cout << "Enter letter: ";
            cin >> ch;

            if (ch < 'a' || ch > 'z' || used[ch - 'a']) continue;
            used[ch - 'a'] = true;

            bool found = false;
            for (int i = 0; i < len; i++) {
                if (word[i] == ch) {
                    hidden[i] = ch;
                    found = true;
                }
            }

            if (!found) attempts--;

            if (strcmp(hidden, word) == 0) {
                cout << "\n🎉 YOU WON!\n";
                score += (difficulty == 1 ? 10 : difficulty == 2 ? 20 : 40);
                streak++;
                saveData();
                return;
            }
        }

        cout << "\n❌ YOU LOST! Word was: " << word << endl;
        streak = 0;
        saveData();
    }

    // ---------- TIME MODE (USING CHRONO) ----------
    void playTimeMode() {
        cout << "\n⏱️ TIME MODE (30 seconds)\n";

        char word[MAX_LEN];
        strcpy(word, mediumWords[rand() % WORDS]);

        int len = strlen(word);
        char hidden[MAX_LEN];
        bool used[26] = {false};

        for (int i = 0; i < len; i++) hidden[i] = '_';
        hidden[len] = '\0';

        int attempts = 6;

        auto startTime = steady_clock::now();

        while (attempts > 0) {
            auto currentTime = steady_clock::now();
            int elapsed = duration_cast<seconds>(currentTime - startTime).count();

            if (elapsed >= 30) {
                cout << "\n⏰ TIME UP!\n";
                streak = 0;
                saveData();
                return;
            }

            cout << "\nWord: " << hidden;
            cout << "\nAttempts left: " << attempts;
            cout << "\nTime left: " << 30 - elapsed << " seconds\n";
            drawHangman(attempts);

            char ch;
            cout << "Enter letter: ";
            cin >> ch;

            if (ch < 'a' || ch > 'z' || used[ch - 'a']) continue;
            used[ch - 'a'] = true;

            bool found = false;
            for (int i = 0; i < len; i++) {
                if (word[i] == ch) {
                    hidden[i] = ch;
                    found = true;
                }
            }

            if (!found) attempts--;

            if (strcmp(hidden, word) == 0) {
                cout << "\n🔥 YOU BEAT THE TIMER!\n";
                score += 30;
                streak++;
                saveData();
                return;
            }
        }

        cout << "\n❌ YOU LOST! Word was: " << word << endl;
        streak = 0;
        saveData();
    }

    // ---------- MENU ----------
    void start() {
        int choice;
        while (true) {
            cout << "\n====== HANGMAN MENU ======\n";
            cout << "Score: " << score << " | Streak: " << streak << endl;
            cout << "1. Play Easy\n";
            cout << "2. Play Medium\n";
            cout << "3. Play Hard\n";
            cout << "4. Time Mode (30s)\n";
            cout << "5. Exit\n";
            cout << "Choose: ";
            cin >> choice;

            if (choice >= 1 && choice <= 3)
                playRound(choice);
            else if (choice == 4)
                playTimeMode();
            else if (choice == 5) {
                saveData();
                cout << "👋 Goodbye!\n";
                break;
            } else
                cout << "❌ Invalid choice!\n";
        }
    }
};

// ---------- MAIN ----------
int main() {
    HangmanGame game;
    game.start();
    return 0;
}