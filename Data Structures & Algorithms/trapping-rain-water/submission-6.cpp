class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size(),ans=0;
        int i =0,j=n-1,lmx=height[0],rmx=height[n-1];
        while(i<j){
            if(lmx<rmx){
                i++;
                ans+=max((lmx-height[i]),0);
                lmx=max(lmx,height[i]);
            }
            else{
                j--;
                ans+=max((rmx-height[j]),0);
                rmx=max(rmx,height[j]);

            }
            
        }
        return ans;
    }
};
