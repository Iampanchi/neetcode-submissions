class Solution {
public:
    #define ll long long
    int minEatingSpeed(vector<int>& piles, int h) {
        ll lo = 1,hi=*max_element(piles.begin(),piles.end()),mid,ans=1;
        while(lo<=hi){
            mid=lo+(hi-lo)/2;
            ll cnt=0;
            for(int i = 0;i<piles.size();i++)cnt+=ceil((long double)piles[i]/mid);
            if(cnt<=h){
                ans=mid;
                hi=mid-1;
            }
            else{
                lo=mid+1;
            }
        }
        return ans;
    }
};
