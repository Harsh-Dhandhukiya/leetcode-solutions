class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        
        // endWord must exist in wordList to be reachable
        if (dict.find(endWord) == dict.end()) {
            return 0;
        }
        
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        
        while (!q.empty()) {
            auto [word, steps] = q.front();
            q.pop();
            
            if (word == endWord) {
                return steps;
            }
            
            // Try changing each character to every letter 'a' - 'z'
            for (int i = 0; i < word.size(); ++i) {
                char original = word[i];
                for (char ch = 'a'; ch <= 'z'; ++ch) {
                    if (ch == original) continue;
                    word[i] = ch;
                    
                    if (dict.find(word) != dict.end()) {
                        if (word == endWord) {
                            return steps + 1;
                        }
                        dict.erase(word); // Mark as visited
                        q.push({word, steps + 1});
                    }
                }
                word[i] = original; // Restore before moving to next position
            }
        }
        
        return 0;
    }
};