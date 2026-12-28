#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
  int n,k,d;
  cin >> n >> k >> d;
  vector<long long> cases;
  for (int i=0;i<n;++i){
    long long e;
    cin >> e;
    cases.push_back(e);
  }
  for (int i=0;i<n;++i){
    long long a;
    cin >> a;
    cases[i]-=a;
  }
  sort(cases.begin(),cases.end());
  long long count = 0;
  for (int i = 0; i < n-1; ++i){
    auto lo = lower_bound(cases.begin()+i+1,cases.end(),k-cases[i]);
    auto hi = upper_bound(lo,cases.end(),cases[i]+d);
    count+=(hi-lo);
  }
  cout << count << '\n';
}