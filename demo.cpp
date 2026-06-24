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

                if(dict.count(temp)) {
                    vector<string> newPath = path;
                    newPath.push_back(temp);

                    q.push(newPath);
                    dict.erase(temp); // avoid revisiting
                }
            }
        }
    }

    return {};
}

int main() {

    unordered_set<string> dict = {
        "hit","hot","dot","dog","cog","lot","log"
    };

    string start, end;

    cout << "Enter start word: ";
    cin >> start;

    cout << "Enter end word: ";
    cin >> end;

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

        // Validate move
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

cout << "\n--- RESULT ---\n";

// User path
cout << "Your path: ";
for(auto w : userPath) {
    cout << w;
    if(w != end) cout << " -> ";
}
cout << endl;

cout << "Your steps: " << userPath.size() << endl;

// Optimal path
cout << "Optimal path: ";
for(auto w : optimal) {
    cout << w;
    if(w != end) cout << " -> ";
}
cout << endl;

cout << "Optimal steps: " << optimal.size() << endl;

// Score
double score = ((double)optimal.size() / userPath.size()) * 100;

cout << "Score: " << score << "%" << endl;

    // Game finished
    cout << "\n🎉 You reached the target word!\n";

    cout << "Your path: ";
    for(auto w : userPath) {
        cout << w;
        if(w != end) cout << " -> ";
    }
    cout << endl;

    cout << "Steps taken: " << userPath.size() << endl;

    return 0;
}