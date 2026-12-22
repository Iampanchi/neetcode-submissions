class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int,vector<int>> pq;
        for(int i = 0;i<stones.size();i++){
            pq.push(stones[i]);
        }
        while(pq.size()>1){
            int a = pq.top(),b;
            pq.pop();
            b=pq.top();
            pq.pop();
            if(a==b){
                continue;
            }
            else{
                pq.push(a-b);
            }

        }
        if(pq.size()==0)return 0;
        else return pq.top();
    }
};
