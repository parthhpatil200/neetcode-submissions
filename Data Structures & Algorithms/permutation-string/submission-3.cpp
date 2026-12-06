class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()) return false;
        vector<int> freq(26,0);
        vector<int> temp(26,0);
        for(char c:s1){
            freq[c-'a']++;
        }
        int l=0,r=0;
        while(r<s2.size()){
            temp[s2[r]-'a']++;
            if(r-l+1>s1.size()){
                temp[s2[l]-'a']--;
                l++;
            }
            if(r-l+1==s1.size() && temp==freq){
                return true;
            }
            r++;
        }
        return false;
    }
};
