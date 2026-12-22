class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int a,b;
        
        for(int i = 0;i<tokens.size();i++){
            if(tokens[i][0]=='+'){
               a=st.top();st.pop();
               b=st.top();st.pop();
               st.push(a+b);
            }
            else if(tokens[i]=="-"){
               a=st.top();st.pop();
               b=st.top();st.pop();
               st.push(b-a);
            }else if(tokens[i][0]=='*'){
               a=st.top();st.pop();
               b=st.top();st.pop();
               st.push(a*b);
            }else if(tokens[i][0]=='/'){
               a=st.top();st.pop();
               b=st.top();st.pop();
               st.push(b/a);
            }
            else{
                a=stoi(tokens[i]);
                st.push(a);
            }
        }
        return st.top();
    }
};
