class StockSpanner {
public:
    stack<pair<int,int>> st;
    StockSpanner() {
        
    }
    
    int next(int price) {

        if(st.empty()){
            st.push({price,1});
            return 1;
        } 
        else{
            int cnt=1;
            while(!st.empty()){
                auto [a,b]=st.top();
                if(a<=price)cnt+=b;
                else{
                    break;
                }
                st.pop();
            }
            st.push({price,cnt});
            return cnt;
        }
        return 0;

    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */