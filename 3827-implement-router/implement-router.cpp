class Router {
public:
    deque<vector<int>>dq;
    set<tuple<int,int,int>>st;
    unordered_map<int,vector<int>>times;
    unordered_map<int,int>head;
    int limit;
    Router(int memoryLimit) {
        limit=memoryLimit;
    }
    
    void removePacket(vector<int>&packet){
        int src=packet[0];
        int dest=packet[1];
        int time=packet[2];
        st.erase({src,dest,time});
        head[dest]++;
    }
    bool addPacket(int source, int destination, int timestamp) {
        tuple<int,int,int>packet={source,destination,timestamp};
        if(st.count(packet)) return false;
        if(dq.size()==limit){
            vector<int>old(dq.front());
            dq.pop_front();
            removePacket(old);
        }
        dq.push_back({source,destination,timestamp});
        st.insert(packet);
        times[destination].push_back(timestamp);
        return true;
    }
    
    vector<int> forwardPacket() {
        if(dq.empty()) return {};
        vector<int>old(dq.front());
        dq.pop_front();
        removePacket(old);
        return old;
    }
    
    int getCount(int destination, int startTime, int endTime) {
        if(times.find(destination)==times.end()) return 0;
        vector<int>&v=times[destination];
        int h=head[destination];
        auto left=lower_bound(v.begin()+h,v.end(),startTime);
        auto right=upper_bound(v.begin()+h,v.end(),endTime);
        return right-left;
    }
};

/**
 * Your Router object will be instantiated and called as such:
 * Router* obj = new Router(memoryLimit);
 * bool param_1 = obj->addPacket(source,destination,timestamp);
 * vector<int> param_2 = obj->forwardPacket();
 * int param_3 = obj->getCount(destination,startTime,endTime);
 */