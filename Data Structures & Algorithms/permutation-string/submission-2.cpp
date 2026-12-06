class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> mp;
        for(char c:s1){
            mp[c]++;
        }
        int i=0;
        int n=s2.size();
        while(i<n){
            unordered_map<char,int> temp=mp;
            if(mp.find(s2[i])!=mp.end()){
                int sz=i+s1.size();
                if(sz<=n){
                    for(int j=i;j<sz;j++){
                        temp[s2[j]]--;
                        if(temp[s2[j]]==0){
                            temp.erase(s2[j]);
                        }
                    }
                    if(temp.empty()){
                        return true;
                    }
                    i++;
                }
                else{
                    break;
                }
            }
            else{
                i++;
            }
        }
        return false;
    }
};
