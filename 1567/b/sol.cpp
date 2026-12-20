#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;
using vll = vector<ll>;

#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define ROF(i, a, b) for (int i = (a); i >= (b); --i)

#ifdef LOCAL
#include "../../debug.h"
#else
#define debug(...)
#endif

map<int, bool> mp;
vector<int> primes;

int xxr(int n) {
  n -= 1;
  if (n % 4 == 0)
    return n;
  if (n % 4 == 1)
    return 1;
  if (n % 4 == 2)
    return n + 1;
  return 0;
}

int main() {
  int tt;
  cin >> tt;

  while (tt--) {
    int a, b;
    cin >> a >> b;

    int xr = xxr(a);

    if ((xr ^ b) == a)
      cout << a + 2 << endl;
    else if (xr == b)
      cout << a << endl;
    else
      cout << a + 1 << endl;
  }

  return 0;
}

// 50 60 70 80 90 100
