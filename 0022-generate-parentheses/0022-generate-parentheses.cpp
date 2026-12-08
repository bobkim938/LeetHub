class Solution {
public:
    void build(string cur, int open, int close, int n, vector<string>& output) {
        if (cur.size() == n*2) {        
            output.push_back(cur);
            return;
        }
        if (open < n) // open
            build(cur + "(", open+1, close, n, output);
        if (close < open) // close
            build(cur + ")", open, close+1, n, output);
    }

    vector<string> generateParenthesis(int n) {
        vector<string> output;
        build("", 0, 0, n, output);
        return output;                     
    }
};