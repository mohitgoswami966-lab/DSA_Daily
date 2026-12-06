class MyCalendarThree {
public:
    MyCalendarThree() {
        
    }
    map<int,int> mp;
    int book(int startTime, int endTime) {
        mp[startTime]++;
        mp[endTime]--;
        int curr=0;
        int maxi=0;
        for(auto i:mp){
            curr+=i.second;
            maxi=max(curr,maxi);
        }
        return maxi;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */