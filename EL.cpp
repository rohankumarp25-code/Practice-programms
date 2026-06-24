#include <bits/stdc++.h>
using namespace std;

// Function to check if two words differ by exactly 1 letter
bool oneLetterDiff(string a, string b) {
    if(a.length() != b.length()) return false;

    int count = 0;
    for(int i = 0; i < a.length(); i++) {
        if(a[i] != b[i]) count++;
    }
    return count == 1;
}

vector<string> getSuggestions(string word, unordered_set<string>& dict) {
    vector<string> suggestions;

    for(auto w : dict) {
        if(oneLetterDiff(word, w) && w != word) {
            suggestions.push_back(w);
        }
    }

    return suggestions;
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
        // 3-letter
        "hit","hot","dot","dog","cog","lot","log",
        "bat","cat","rat","hat","bad","had","mad",

        // 4-letter chains
        "cold","cord","card","ward","warm",
        "told","bold","bald","ball","wall","walk",
        "talk","tall","tail","fail","fall",

        // love-family
        "love","hove","have","lave","live","give","gove",

        // misc
        "game","fame","fate","gate","gaze","maze",
        "code","coda","cola","cool","pool","poll",
        "same","came","case","cave","save","safe",
        "page","sage","sale","pale","pole","poll",

        // 5-letter chains
        "stone","stoke","smoke","spoke","spice","slice",
        "price","pride","bride","brine","shine","shone"
    };

    string start, end;

    cout << "Enter start word: ";
    cin >> start;

    cout << "Enter end word: ";
    cin >> end;

    // ✅ Add start word if not present
    if(dict.find(start) == dict.end()) {
        dict.insert(start);
    }

    if(dict.find(end) == dict.end()) {
        cout << "End word not in dictionary!\n";
        return 0;
    }

    if(start.length() != end.length()) {
        cout << "Words must be of same length!\n";
        return 0;
    }

    string current = start;
    vector<string> userPath;
    userPath.push_back(current);

    cout << "\n--- GAME START ---\n";
    cout << "Reach from " << start << " to " << end << endl;

    unordered_set<string> originalDict = dict;

    while(current != end) {

        cout << "\nCurrent word: " << current << endl;

        vector<string> suggestions = getSuggestions(current, dict);

        if(suggestions.empty()) {
            cout << "No possible moves! You are stuck.\n";
            return 0;
        }

        cout << "Suggestions: ";
        for(auto s : suggestions) cout << s << " ";
        cout << endl;

        string next;
        cout << "Enter next word: ";
        cin >> next;

        if(dict.count(next) && oneLetterDiff(current, next)) {
            current = next;
            userPath.push_back(current);
            dict.erase(next);
        } else {
            cout << "❌ Invalid move! Try again.\n";
        }
    }

    // Find optimal path
    vector<string> optimal = shortestPath(start, end, originalDict);

    // Safety check
    if(optimal.empty()) {
        cout << "\nNo possible transformation path exists!\n";
        return 0;
    }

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

    cout << "\n🎉 You reached the target word!\n";

    return 0;
}