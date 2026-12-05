class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        vector<int> v(30001);
        for(int &i:people)v[i]++;
        int k=0;
        for(int i = 0;i<30001;i++){
            for(int j=0;j<v[i];j++)people[k++]=i;
        }
        int i =0,j=people.size()-1,ans=0;

        while(i<j){
            if(people[i]+people[j]<=limit){
                i++;
                j--;
                ans++;
            }
            else{
                ans++;
                j--;
            }
        }
        if(i==j){
            ans++;
        }
        return ans;
    }
};