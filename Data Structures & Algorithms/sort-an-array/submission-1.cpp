class Solution {
public:
    void mergesort(vector<int> &v,int i , int j){
        if(i==j){
            return;
        }
        int mid= i+(j-i)/2;
        mergesort(v,i,mid);
        mergesort(v,mid+1,j);
        merge(v,i,j,mid);

    }
    void merge(vector<int> &v,int i,int j ,int mid){
        vector<int> temp(j-i+1);
        int p=i,q=mid+1,r=0;
        while(p<=mid && q<=j){
            if(v[p]<v[q]){
                temp[r++]=v[p++];
            }
            else{
                temp[r++]=v[q++];
            }
        }
        while(p<=mid){
            temp[r++]=v[p++];
        }
        while(q<=j){
            temp[r++]=v[q++];
        }
        for(int k = 0 ;k<temp.size();k++){
            v[k+i]=temp[k];
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums,0,nums.size()-1);
        return nums;
    }
};