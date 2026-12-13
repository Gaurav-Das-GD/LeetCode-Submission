class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin() , strs.end());
        string first = strs[0];
        string last = strs[strs.size() - 1];
        string ans="";
        int mini= min(first.size(), last.size());
        //if(!strs.empty()) return ans;
        for(int i=0; i<mini; i++){
            if(first[i] != last[i]) break;
            ans += first[i];
        }
        return ans;
    }
};
