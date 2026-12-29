class Solution {
public:
    // MINIMIZE V[R]-V[L]
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int ind = lower_bound(arr.begin(),arr.end(),x)-arr.begin();
        int r=ind,l=ind-1;
        for(int i =0;i<k;i++){
            if(r==arr.size() || (l>=0 && r<arr.size() && 
            abs(arr[l]-x)<=abs(arr[r]-x))){

                l--;
            }
            else{ 
                r++;
            }
        }
        vector<int> ans(arr.begin()+l+1,arr.begin()+l+1+k);
        return ans;

        
    }
};