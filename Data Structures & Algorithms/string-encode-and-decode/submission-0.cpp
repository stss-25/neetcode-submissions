class Solution {
public:
    string encode(vector<string>& strs) {
        string res;
        for (const string& s : strs) {
            res += to_string(s.size()) + "#" + s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> resultvec;
        int i = 0;
        while (i < s.size()) {
            int delim = s.find('#', i);
            int len = stoi(s.substr(i, delim - i));
            i = delim + 1;
            resultvec.push_back(s.substr(i, len));
            i += len;
        }
        return resultvec;
    }
};