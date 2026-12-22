class Solution {
public:
    int calPoints(vector<string>& op) {
        stack<int> st;
        for(int i =0;i<op.size();i++){
            if(op[i][0]=='+'){
                int a=st.top();
                st.pop();
                int b =st.top();
                st.push(a);

                st.push(a+b);
            }
            else if(op[i][0]=='C'){
                st.pop();
            }
            else if(op[i][0]=='D'){
                int a=st.top();
                st.push(2*a);
            }
            else{
                st.push(stoi(op[i]));
            }  
        }
        int ans=0;
        while(!st.empty()){
            int a=st.top();
            ans+=a;
            st.pop();
        }
        return ans;
    }
};