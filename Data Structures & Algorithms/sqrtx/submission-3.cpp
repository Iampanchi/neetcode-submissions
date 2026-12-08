class Solution {
public:
    int mySqrt(int x) {
        if(x==0)return 0;
        if(x==1)return 1;
        int lo=0,hi=x/2,mid,ans;
        while(lo<=hi){
            mid=lo+(hi-lo)/2;
            if(((long long)mid)*mid>x){
                hi=mid-1;
            }
            else{
                ans=mid;
                lo=mid+1;
            }
        }
        return ans;
    }
};