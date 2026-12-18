#include <bits/stdc++.h>
using namespace std;
void solve(){
   int n; cin>>n;
   vector<int> a(n);
   for(int i = 0 ; i < n; i++){
	   cin>>a[i];
   }
   map<int, int> freq;
   int l = 0;
   long long res = 0;
   map<int, int> onleft1, onleft2;
   //  0 1 2 3 4
   //  1 2 1 3 2
   //          i
   //    l
   //
   //
   //   freq-->      1:1, 2:1, 3:1
   //   onleft1 -->  1:2, 2:0
   //   onleft2 -->  1:0
   //   res = +1 +2
   for(int i = 0 ; i <n; i++){
	   auto val = a[i];
	   if(onleft1.count(val) && onleft2.count(val)){ // we have to on the left
		//  _ | _ _ _ | _ _ _ _ _ |
		//                        i
		//      l
		if( l <= onleft2[val]+1) res += 2;
		else if( l <= onleft1[val]+1) res++;
		/// 0   1 2 3    4
		///              i
		/// left             
		///       l
	   }else if(onleft1.count(val)){ //we have only one on the left
		 if( l <= onleft1[val]+1) res++;
	   }
	   freq[val]++;
	   while(freq[val]>1){
		   freq[a[l]]--;
		   l++;
	   }
	   //update last two ocurrences..
	   if(onleft1.count(val)){
		   onleft2[val] = onleft1[val];
		   onleft1[val] = i;
	   }else{
		   onleft1[val] = i;
	   }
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
// 5
//       1 2 1 3 2
//           i
//       l
//
//   1: 1
//
//
