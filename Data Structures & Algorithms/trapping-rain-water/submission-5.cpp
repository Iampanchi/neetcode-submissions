class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size(),ans=0;
        vector<int> lmx(n+1),rmx(n+1);
        lmx[0]=0;
        for(int i =1;i<=n;i++){
            lmx[i]=max(lmx[i-1],height[i-1]);
        }
        rmx[n]=0;
        for(int i=n-1;i>=0;i--){
            rmx[i]=max(rmx[i+1],height[i]);
        }
        for(int i =0;i<n;i++){
            ans+=max((min(lmx[i],rmx[i+1]) - height[i]),0) ;
        }
        return ans;
    }
};
