#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include <vector>
#include <bits/stdc++.h>

using namespace std;

class hotel {
  	// you can declare variables or write new function
    set<pair<int,int>> floors;
    int day;
    map<int,int> floorRooms;
    map<int,pair<int,int>> groupDayRoomCount;
    int totalSize = 0;

public:
    hotel(vector <int> rooms) {
    	// your code here
        for(size_t i = 0; i < rooms.size(); ++i){
            floors.insert({rooms[i],i});
            totalSize+=rooms[i];
            floorRooms[i]=rooms[i];
        }
        day = 1;
    }

    void next_day() {
        // your code here
        day++;
    }

    vector <pair <int, int>> check_in(int group, int num) {
        // your code here
        if(num>totalSize) return {};
        vector<pair<int,int>> v;
        groupDayRoomCount[group]={-num*day+num,num};
        while(num){
            auto idx = floors.lower_bound({num,0});
            int c;
            if (idx==floors.end()) c = prev(idx)->first;
            else c = idx->first;
            auto it = prev(floors.upper_bound({c,1000000001}));
            int people = it->first;
            int floor = it->second;
            int subtracted = min(num,people);
            num-=subtracted;
            totalSize-=subtracted;
            floorRooms[floor]-=subtracted;
            floors.erase(it);
            floors.insert({people-subtracted,floor});
            v.push_back({floor,subtracted});
        }
        sort(v.begin(),v.end());
        return v;
    }

    int check_out(int group, int floor) {
        // your code here
        groupDayRoomCount[group].first+=day;
        groupDayRoomCount[group].second--;
        floors.erase({floorRooms[floor],floor});
        floors.insert({floorRooms[floor]+1,floor});
        floorRooms[floor]++;
        totalSize++;
        if (groupDayRoomCount[group].second!=0) return 0;
        return groupDayRoomCount[group].first;
    }
};

#endif
