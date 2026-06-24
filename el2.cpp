#include <bits/stdc++.h>
using namespace std;

bool oneLetterDiff(string a, string b) {
    if(a.length() != b.length()) return false;
    int count = 0;
    for(int i = 0; i < a.length(); i++) {
        if(a[i] != b[i]) count++;
    }
    return count == 1;
}


vector<string> shortestPath(string start, string end, unordered_set<string> dict) {
    queue<vector<string>> q;
    q.push({start});

    while(!q.empty()) {
        vector<string> path = q.front();
        q.pop();

        string word = path.back();
        if(word == end) return path;

        for(int i = 0; i < word.size(); i++) {
            string temp = word;

            for(char ch = 'a'; ch <= 'z'; ch++) {
                temp[i] = ch;

                if(dict.count(temp) && temp != word) {
                    vector<string> newPath = path;
                    newPath.push_back(temp);

                    q.push(newPath);
                    dict.erase(temp);
                }
            }
        }
    }
    return {};
}

int main() {


    unordered_set<string> dict = {

        "hit","hot","dot","dog","cog","lot","log",
        "bat","cat","rat","hat","bad","had","mad",


        "cold","cord","card","ward","warm",
        "told","bold","bald","ball","wall","walk",
        "talk","tall","tail","fail","fall",
        "love","hove","have","lave","live","give","gove",
        "game","fame","fate","gate","gaze","maze",
        "code","coda","cola","cool","pool","poll",
        "same","came","case","cave","save","safe",
        "page","sage","sale","pale","pole",


        "stone","stoke","smoke","spoke","spice","slice",
        "price","pride","bride","brine","shine","shone"
    };

    vector<string> wordList(dict.begin(), dict.end());
    srand(time(0));

    string start, end;
    vector<string> optimal;


    do {
        start = wordList[rand() % wordList.size()];
        end = wordList[rand() % wordList.size()];

        if(start.length() == end.length() && start != end) {
            optimal = shortestPath(start, end, dict);
        }

    } while(optimal.empty());

    cout << " WORD LADDER CHALLENGE\n";
    cout << "Start word: " << start << endl;
    cout << "End word: " << end << endl;
    cout << "\nBuild the ladder step by step:\n";

    string current = start;
    vector<string> userPath;
    userPath.push_back(current);

    unordered_set<string> gameDict = dict;

    while(current != end) {

        cout << "\nCurrent word: " << current << endl;

        string next;
        cout << "Enter next word: ";
        cin >> next;

        if(gameDict.count(next) && oneLetterDiff(current, next)) {
            current = next;
            userPath.push_back(current);
            gameDict.erase(next);
        } else {
            cout << " Invalid move! Try again.\n";
        }
    }

    cout << "\nYou reached the target!\n";

    cout << "\n--- RESULT ---\n";

    cout << "Your path: ";
    for(auto w : userPath) {
        cout << w;
        if(w != end) cout << " -> ";
    }
    cout << endl;

    cout << "Your steps: " << userPath.size() << endl;

    cout << "Optimal path: ";
    for(auto w : optimal) {
        cout << w;
        if(w != end) cout << " -> ";
    }
    cout << endl;

    cout << "Optimal steps: " << optimal.size() << endl;

    double score = ((double)optimal.size() / userPath.size()) * 100;
    cout << "Score: " << score << "%" << endl;

    return 0;
}