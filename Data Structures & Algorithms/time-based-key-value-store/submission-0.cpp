class TimeMap {
public:
    unordered_map<string,vector<pair<int,string>>> mp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        int lo=0,hi=mp[key].size()-1,mid;string ans="";
        while(lo<=hi){
            mid=lo+(hi-lo)/2;
            
            if(mp[key][mid].first>timestamp){
                hi=mid-1;
            }
            else if(mp[key][mid].first<=timestamp){
                ans=mp[key][mid].second;
                lo=mid+1;
            }
            
        }
        return ans;
    }
};
