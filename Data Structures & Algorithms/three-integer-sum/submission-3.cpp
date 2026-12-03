class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        int i,j,target;
        int sz=nums.size();
        unordered_map<int,int> mp;
        for(int k = 0 ; k<sz;k++){
            if(mp[nums[k]])continue;
            mp[nums[k]]=1;
            i =k+1,j=sz-1,target=-nums[k];
            
            while(i<j){
                if(nums[i]+nums[j]<target){
                    i++;
                }
                else if(nums[i]+nums[j]>target){
                    j--;
                }
                else{
                    ans.push_back({nums[i],nums[j],nums[k]});
                    int a=nums[i],b=nums[j];
                    while(i<sz && nums[i]==a){i++;}
                    while(j>=0 && nums[j]==b){j--;}
                }
                if(i==k)i++;
                if(j==k)j--;
            }
        }
        return ans;
    }
};
