class Solution {
public:
    string sortSentence(string s) {
        vector<string> v(10);

        string temp = "";

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ' ') {
                int pos = temp.back() - '0';
                temp.pop_back();

                v[pos] = temp;
                temp = "";
            }
            else {
                temp += s[i];
            }
        }

        int pos = temp.back() - '0';
        temp.pop_back();
        v[pos] = temp;

        string ans = "";

        for (int i = 1; i <= 9; i++) {
            if (v[i] != "") {
                if (ans != "") ans += " ";
                ans += v[i];
            }
        }

        return ans;
    }
};