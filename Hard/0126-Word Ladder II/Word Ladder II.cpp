class Solution {
    unordered_map<string, int> dist;
    vector<vector<string>> result;
    string startWord;

    void dfs(string word, vector<string>& path) {
        if (word == startWord) {
            reverse(path.begin(), path.end());
            result.push_back(path);
            reverse(path.begin(), path.end());
            return;
        }

        int currentDist = dist[word];
        string next = word;

        for (int i = 0; i < next.size(); ++i) {
            char original = next[i];
            for (char c = 'a'; c <= 'z'; ++c) {
                next[i] = c;
                auto it = dist.find(next);
                if (it != dist.end() && it->second == currentDist - 1) {
                    path.push_back(next);
                    dfs(next, path);
                    path.pop_back();
                }
            }
            next[i] = original;
        }
    }

public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (dict.find(endWord) == dict.end()) {
            return {};
        }

        startWord = beginWord;
        queue<string> q;
        q.push(beginWord);
        dist[beginWord] = 0;
        dict.erase(beginWord);

        bool found = false;
        while (!q.empty() && !found) {
            int levelSize = q.size();
            for (int k = 0; k < levelSize; ++k) {
                string word = q.front();
                q.pop();
                int currentDist = dist[word];

                string next = word;
                for (int i = 0; i < next.size(); ++i) {
                    char original = next[i];
                    for (char c = 'a'; c <= 'z'; ++c) {
                        next[i] = c;
                        if (dict.find(next) != dict.end()) {
                            dist[next] = currentDist + 1;
                            if (next == endWord) {
                                found = true;
                            }
                            q.push(next);
                            dict.erase(next);
                        }
                    }
                    next[i] = original;
                }
            }
        }

        if (found) {
            vector<string> path = {endWord};
            dfs(endWord, path);
        }

        return result;
    }
};