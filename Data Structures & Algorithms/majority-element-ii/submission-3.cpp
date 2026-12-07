class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int a=0,b=1,p=0,q=0,n=nums.size();
        for(int i = 0;i<nums.size();i++){
            int x=nums[i];
            if(x==a)p++;
            else if(x==b)q++;
            else if(p==0) {a=x;p=1;}
            else if(q==0){b=x;q=1;}
            else{
                p--;
                q--;
            }
        }
        p=0,q=0;
        for(int i = 0;i<n;i++){
            if(nums[i]==a)p++;
            if(nums[i]==b)q++;
        }
        vector<int> ans;
        if(p>n/3)ans.push_back(a);
        if(q>n/3)ans.push_back(b);
        return ans;
    }
};