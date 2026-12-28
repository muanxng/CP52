#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int n,m,start;
    cin >> n >> m >> start;
    map<int,int> income;
    for (int i = 0; i < n; ++i){
        int day,money;
        cin >> day >> money;
        income[day]=money;
    }
    vector<int> salaryRate(100001);
    vector<int> sum(100001);
    int currentRate = start;
    for (int i = 0; i < 100001; ++i){
        if (income.count(i)){
            currentRate=income[i];
        }
        salaryRate[i]=currentRate;
    }
    sum[0]=salaryRate[0];
    for (int i = 1; i < 100001; ++i){
        sum[i]=sum[i-1]+salaryRate[i];
    }
    for (int i = 0; i < m; ++i){
        int price,scam;
        cin >> price >> scam;
        int day = lower_bound(sum.begin(),sum.end(),price)-sum.begin();
        if (day <= scam) cout << day << ' ';
        else {
            day = lower_bound(sum.begin()+scam+1,sum.end(),price+sum[scam]) - sum.begin();
            cout << day << ' ';
        }
    }
}