class StockSpanner {
public:
    vector<int> v;
    stack<pair<int,int>> st;
    
    StockSpanner() {
        
    }
    
    int next(int price) {
        v.push_back(price);
        if(st.empty()){
            st.push({price,1});
            return 1;
        } 
        
        if(!st.empty()){
            auto [a,b]=st.top();
            if(a>price){
                st.push({price,1});
                return 1;
            }
            else{
                int q=b+1;
                int p = v.size()-2-b;
                while(p>=0 && v[p]<=price){
                    p--;
                    q++;
                }
                st.push({price,q});
                return q;
            }
        }
        return 0;

    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */