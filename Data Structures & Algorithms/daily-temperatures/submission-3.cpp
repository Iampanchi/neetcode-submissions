class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack<pair<int,int>> st;
        int n = temp.size();
        vector<int> res(n);
        for(int i = 0;i<n;i++){
            while(!st.empty() && st.top().first<temp[i]){
                res[st.top().second]= i - st.top().second;
                st.pop();
            }
            st.push({temp[i],i});
        }
        return res;
    }
};
