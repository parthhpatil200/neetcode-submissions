class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size()) return "";
        int startInd=-1;
        int minLen=INT_MAX;
        int l=0,r=0;
        int m=t.size();
        unordered_map<char,int> mp;
        for(char c:t){
            mp[c]++;
        }
        int cnt=0;
        while(r<s.size()){
            if(mp[s[r]]>0){
                cnt++;
            }
            mp[s[r]]--;
            while(cnt==m){
                if(r-l+1<minLen){
                    minLen=r-l+1;
                    startInd=l;
                }
                mp[s[l]]++;
                if(mp[s[l]]>0){
                    cnt--;
                }
                l++;
            }
            r++;
        }
        return startInd==-1?"" : s.substr(startInd,minLen);
    }
};
