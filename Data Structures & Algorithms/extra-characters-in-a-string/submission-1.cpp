class TrieNode{
    public:
    TrieNode* children[26];
    bool end;
    TrieNode(){
        for(int i=0; i<26 ; i++) children[i]= nullptr;
        end= false;
    }
};
class Trie{
    public:
    TrieNode* root;
    Trie(const vector<string>& words){
        root = new TrieNode;
        for(const string& w : words){
            TrieNode* curr= root;
            for (char c: w){
                if (!curr->children[c - 'a']) {
                curr->children[c - 'a'] = new TrieNode();
            }
            curr = curr->children[c - 'a'];
            }
            curr->end= true;
        }
    }
};
class Solution {
    vector<int> dp;
    TrieNode* trie;
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        dp.assign(s.length(), -1);
        Trie t(dictionary);
        trie = t.root;
        return dfs(0, s);
    }
private:
    int dfs(int i, const string& s){
        if (i == s.size()) return 0;
        if (dp[i] != -1) return dp[i];

        int res = 1 + dfs(i + 1, s);
         TrieNode* curr = trie;

        for (int j = i; j < s.size(); ++j) {
            if (!curr->children[s[j] - 'a']) break;
            curr = curr->children[s[j] - 'a'];
            if (curr->end) {
                res = min(res, dfs(j + 1, s));
            }
        }

        dp[i] = res;
        return res;
    }
};