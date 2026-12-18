class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int l=0,r=m-1;
        while(l<=r){
            int mid=r - (r-l)/2;
            if(matrix[mid][0]>target){
                r=mid-1;
            }
            else if(matrix[mid][n-1]<target){
                l=mid+1;
            }
            else{
                int l1=0;
                int r1=n-1;
                while(l1<=r1){
                    int mid1=r1 - (r1-l1)/2;
                    if(matrix[mid][mid1]==target){
                        return true;
                    }
                    else if(matrix[mid][mid1]<target){
                        l1=mid1+1;
                    }
                    else{
                        r1=mid1-1;
                    }
                }
                r--;
                l++;
            }
        }
        return false;
    }
};
