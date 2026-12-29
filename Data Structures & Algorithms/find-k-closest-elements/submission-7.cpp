class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size(), lo = 0 , hi=n-k-1,mid;
        int an=n-k;
        while(lo<=hi){
            mid=lo + (hi-lo)/2;
            if(x-arr[mid]<=arr[mid+k]-x){
                an=mid;
                hi=mid-1;
            }
            else{
                lo=mid+1;
            }
        }
        vector<int> ans(arr.begin()+an,arr.begin()+an+k);
        return ans;
    }
};