class Solution {
public:
    int lengthOfLastWord(string s) {
        string c = "";

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ' ') {
                c += s[i];
            }
            else if (i + 1 < s.size() && s[i + 1] != ' ') {
                c = "";
            }
        }

        return c.size();
    }
};