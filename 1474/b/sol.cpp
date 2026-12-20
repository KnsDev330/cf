#include <bits/stdc++.h>
using namespace std;
#define int long long
#define vi vector<int>
#define FOR(i, a, b) for(int i = (a); i < (b); ++i)
#define ROF(i, a, b) for(int i = (a); i >= (b); --i)
#ifdef LOCAL
#include "../../debug.h"
#else
#define debug(...)
#endif



vi ps;

void solve() {
  int d;
  cin >> d;

  int f=-1, s=-1;

  for(size_t i=0; i<ps.size() && s==-1; i++) {
    if(f == -1 && ps[i]-1 >= d) f = ps[i];
    if(s == -1 && f != -1 && ps[i]-f >= d) s = ps[i];
  }

  cout << (f*s) << endl;
}

signed main() {
	ios::sync_with_stdio(0), cin.tie(0);

  int N=30000;
  vector<bool> pms(N, true);
  for(int i=2; i<N; i++) {
    if(!pms[i]) continue;
    ps.push_back(i);
    for(int j=i*2; j<N; j+=i) pms[j] = false;
  }

  debug(ps.size());

	int tt = 1;
	cin >> tt;
	while(tt--) solve();

	return 0;
}

// 2x3
// 3x5
// 5x11

// 1x21
// 3x7
// 
// 1x35
// 5x7
