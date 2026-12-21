
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int count = 0;
        int ans = 0;
        int left = 0;

        set<char> a;

        for (int i = 0; i < s.size(); i++) {

            while (a.find(s[i]) != a.end()) {
                a.erase(s[left]);
                left++;
            }

            a.insert(s[i]);
            count = i - left + 1;

            ans = max(ans, count);
        }

        return ans;
    }
};
