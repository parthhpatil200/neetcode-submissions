class Solution {
    bool solve(vector<int>& piles, int h,int rate){
        int hr=0;
        //int num=0;
        //int i=0;
        for(int n:piles){
            hr+=ceil((n+rate-1)/rate);
        }
        return hr<=h;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int s=1;
        int e=*max_element(piles.begin(),piles.end());
        while(s<=e){
            int mid=e - (e-s)/2;
            if(solve(piles,h,mid)){
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return s;
    }
};
