class Solution {
public:
    bool areOccurrencesEqual(string s) {
        vector<int> ans(26, 0);
        int cnt = 1;
        for (int i = 0; i < s.size(); i++) {
            ans[s[i] - 'a'] += cnt;
        }
        bool yes = true;
        int x=0;
        for (int j = 0; j < ans.size(); j++) {
            if (ans[j] > 0) {
                x=ans[j];
                break;
            }
        }

        for (int j = 0; j < ans.size(); j++) {
            if(ans[j] >0 && ans[j] !=x){
                return false;
            }
        }
        return true;
    }
};