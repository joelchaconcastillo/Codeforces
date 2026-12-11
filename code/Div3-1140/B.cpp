#include <bits/stdc++.h>
#include <iostream>
#include <queue>
using namespace std;

int main(){
   int T;
   cin >> T;
   while(T--){
	int n; cin>>n;
	priority_queue<pair<int, int> > pq;
	for(int i = 0 ;i < n; i++){
		int ai;cin>>ai;
		pq.push({ai, i});
	}
	int prev = 0;
	long long res = 0;
	while(!pq.empty()){
		auto current = pq.top(); pq.pop();
		res += abs(prev-current.second);
		prev = current.second;
	}
	cout << res <<endl;
   }
   return 0;
}
