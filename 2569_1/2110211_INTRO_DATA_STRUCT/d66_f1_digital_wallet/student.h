#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <string>

// you can include anything
#include <bits/stdc++.h>
using namespace std;

class DigitalWallet {
  // you can declare variables or write new function

  public:
    void add_money(size_t time, string person_id, int amount, size_t duration) {
      // your code here
      PersonInfo& p = people[person_id];
      p.q.push({duration+time,amount});
      p.give+=amount;
      give+=amount;
      expiryIndex[time+duration].push_back(person_id);
    } 

    bool use_money(size_t time, string person_id, int amount) {
      // your code here
      PersonInfo& p = people[person_id];
      int total = current_money2(time,p);
      if(total < amount) return false;
      while(amount>0){
        int currentAmount = p.q.top().second;
        size_t t = p.q.top().first;
        p.q.pop();
        int subtract = min(currentAmount,amount);
        amount-=subtract;
        currentAmount-=subtract;
        spent+=subtract;
        p.spent+=subtract;
        if(currentAmount>0){
          p.q.push({t,currentAmount});
        }
      }
      return true;
    }

    int current_money(size_t time, string person_id) {
      // your code here
      return current_money2(time, people[person_id]);
    }

    void status(size_t time, long long &total_give, long long &total_spent, long long &total_expired) {
      // your code here
      for(auto it = expiryIndex.upper_bound(lastChecked); it!=expiryIndex.end() && it->first < time; ++it){
        for (auto& person_id : it->second){
          current_money2(time,people[person_id]);
        }
        lastChecked = it->first;
      }
      total_give = give;
      total_spent = spent;
      total_expired = expired;
    }

  protected:
    struct PersonInfo {
      priority_queue<pair<size_t,int>,vector<pair<size_t,int>>,greater<pair<size_t,int>>> q;
      long long give=0, spent=0, expired=0;
    };
    map<string,PersonInfo> people;
    long long give=0, spent=0, expired=0;
    map<size_t,vector<string>> expiryIndex;
    size_t lastChecked = 0;

  private:
    int current_money2(size_t time, PersonInfo& p) {
      while(!p.q.empty()){
        int currentAmount = p.q.top().second;
        size_t t = p.q.top().first;
        if(t<time){
          expired+=currentAmount;
          p.expired+=currentAmount;
          p.q.pop();
        }
        else break;
      }
      return p.give-p.expired-p.spent;
    }
};

#endif
