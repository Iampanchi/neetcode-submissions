class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int a=0,b=0,c=0,p=0,q=0,r=0,n=nums.size();
        for(int i = 0;i<nums.size();i++){
            if(p==0 || a==nums[i]){
                a=nums[i];
                p++;
            }
            else if(q==0 || b==nums[i] ){
                b=nums[i];
                q++;
            }
            else if(r==0 || c==nums[i]){
                c=nums[i];
                r++;
            }
            else{
                p--;
                q--;
                r--;
            }
            
        }
        p=0,q=0,r=0;
        for(int i = 0;i<n;i++){
            if(nums[i]==a)p++;
            if(nums[i]==b)q++;
            if(nums[i]==c)r++;
        }
        vector<int> ans;
        if(p>n/3)ans.push_back(a);
        if(q>n/3)ans.push_back(b);
        if(r>n/3)ans.push_back(c);
        return ans;
    }
};