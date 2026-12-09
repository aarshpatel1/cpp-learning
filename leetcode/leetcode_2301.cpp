#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
  public:
    bool matchReplacement(string s, string sub, vector<vector<char>> &mappings) {
        for (int i = 0; i < sub.length(); i++) {
            for (int j = 0; j < mappings.size(); j++) {
                // cout << sub[i] << "==" << mappings[j][0] << endl;
                if (sub[i] == mappings[j][0]) {
                    sub[i] = mappings[j][1];
                    // cout << "changed to " << mappings[j][1] << endl;
                    mappings.erase(mappings.begin() + j);
                    break;
                }
            }
        }
        cout << sub << endl;
        if (s.find(sub) != string::npos) {
            cout << "true" << endl;
            return true;
        }
        cout << "false" << endl;
        return false;
    }
};

int main() {
    Solution solution;
    // string s = "fool3e7bar";
    // string sub = "leet";
    // vector<vector<char>> mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}};

    // string s = "fooleetbar";
    // string sub = "f00l";
    // vector<vector<char>> mappings = {{'o', '0'}};

    string s = "Fool33tbaR";
    string sub = "leetd";
    vector<vector<char>> mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}, {'d', 'b'}, {'p', 'b'}};

    solution.matchReplacement(s, sub, mappings);
    return 0;
}