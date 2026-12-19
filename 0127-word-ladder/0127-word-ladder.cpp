class Solution {
public:
    int ladderLength(string start, string end, vector<string>& wordList) {
       unordered_set<string> set;
       set.insert(wordList.begin(),wordList.end());
       queue<pair<int,string>> q;
       q.push({1,start});
        //set.insert(end);
        set.erase(start);
        while (q.size() != 0) {
            auto [d,node] = q.front(); q.pop();
            if (node == end) {
                return d;
            }
            for (int i = 0; i < node.size(); i++) {
                for (char c = 'a';c <= 'z'; c++) {
                    string next = node;
                    next[i] = c;
                    if (set.count(next)) {
                        q.push({d+1,next});
                        set.erase(next);
                    }
                }
            }
        }
        return 0;
    }
};