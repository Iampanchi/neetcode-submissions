class Solution {
public:
    // Brute Force
    int maxArea(vector<int>& heights) {
        int mx=0,n=heights.size(),cur=0;
        int i = 0,j=n-1;
        while(i<j){
            cur=(j-i)*min(heights[j],heights[i]);
            mx=max(cur,mx);
            if(heights[i]>heights[j]){
                j--;
            }
            else{
                i++;
            }
        }
        return mx;
    }
};
