#include <bits/stdc++.h>
using namespace std;
class FT{
   unordered_map<long long, long long> ft;
   const long long OFFSET = 1LL<<36, N = 1LL<<38;
   public:
	   void insert(long long idx){
		idx += OFFSET+1;
		   for(;idx< N; idx += (idx&-idx)){
			   ft[idx]++;
		   }
	   }
	   long long sum(long long idx){
		   long long res = 0;
		   idx += OFFSET+1;
		   for(;idx > 0; idx -= (idx&-idx)){
			   auto it = ft.find(idx);
			   if(it != ft.end()) res += it->second;
		   }
		   return res;
	   }
	   long long query(long long start, long long _end){
		   if(start>_end) swap(start,_end);
		   return sum(_end)-sum(start-1);
	   }

};
void solve(){
   int n; cin>> n;
   string st;
   cin >> st;
   pair<long long, long long> current(0,0);
   unordered_map<long long, FT> marked_x, marked_y;
   long long res = 0;
   for(int i = 0 ; i < n; i++){
	   long long delta = (i+1)*2;
	   auto _next = current;
	   if(st[i]=='L'){
		_next.first -= delta;
		res += marked_x[_next.second].query(current.first, _next.first);
	   }else if(st[i]=='R'){
		_next.first += delta; 
		res += marked_x[_next.second].query(current.first, _next.first);

	   }else if(st[i]=='U'){
		_next.second += delta;
		res += marked_y[_next.first].query(current.second, _next.second);

	   }else if(st[i]=='D'){
		_next.second -= delta;
		res += marked_y[_next.first].query(current.second, _next.second);
	   }
	   marked_x[current.second].insert(current.first);
	   marked_y[current.first].insert(current.second);
	   current = _next;
   }
   cout << res <<endl;
}
int main(){
   int T;
   cin >> T;
   while(T--){
	   solve();
   }
   return 0;
}
