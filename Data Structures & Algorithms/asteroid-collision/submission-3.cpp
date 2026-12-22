class Solution {
public:
    vector<int> asteroidCollision(vector<int>& ast) {
        vector<int> ans;
        for(int &a:ast){
            int cont=0;
            while(!ans.empty() && ans.back()>0 && a<0){
                if(abs(a)>abs(ans.back())){ 
                    ans.pop_back();
                }
                else if(abs(a)==abs(ans.back())){
                    ans.pop_back();
                    cont=1;
                    break;
                }
                else{
                    cont=1;
                    break;

                }
            }
            if(cont)continue;
            
            ans.push_back(a);
            
            
        }
        return ans;

    }
};