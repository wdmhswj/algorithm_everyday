

#include <bits/stdc++.h>
using namespace std;

class MyCalendarTwo {
public:
    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime) {
        for (auto& [ob, oe]: overlaps) {
            if (startTime<oe && endTime>ob) return false;
        }

        for (auto& [bb, be]: booked) {
            int l = std::max(bb, startTime);
            int r = std::min(be, endTime);
            if (l<r) overlaps.push_back({l, r});
        }
        booked.push_back({startTime, endTime});
        return true;
    }
private:
    std::vector<std::pair<int, int>> booked;
    std::vector<std::pair<int, int>> overlaps;
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */

int main() {
    
    return 0;
}