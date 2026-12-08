
#include <iostream>
#include <sstream>
#include <cstdio>
#include <cstring>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <cmath>
#include <set>
#include <map>
#include <queue>
#include <random>
#include <ctime>
#include <list>
#include <stack>
#include <bitset>
#include <chrono>
#define N 2000005
#define M 5005
#define eps 1e-7
using namespace std;
typedef long long ll;
const ll mod = 1000000007LL;
const ll mod2 = 998244353LL;
const ll mod3 = 676767677;
const ll base1 = 13331LL;
const ll base2 = 23333LL;
const int inf = 1000000010;
const int base = 337;

int n, k, t;
int a[N], b[N];
ll sum[N];

int main() {
  scanf("%d", &t);

  for (int cas = 1; cas <= t; ++cas) {
    scanf("%d", &n);

    sum[0] = 0;

    for (int i = 1; i <= n; ++i) {
      scanf("%d", &a[i]);
      sum[i] = sum[i - 1] + a[i];
    }

    map<ll, int> cnt;
    ll ans = 0;

    for (int i = n - 2; i >= 1; --i) {
      // 第三段起点在 [i + 2, n]，保证中间段非空
      ++cnt[sum[n] - sum[i + 1]];

      ll s1 = sum[i];
      ll s2 = sum[n] - sum[i];

      // 中间段和为 x，第三段和为 y，则 (s1 + 1) * y = s2
      if (s1 == -1) {
        if (s2 == 0) ans += n - i - 1;
      } else if (s2 % (s1 + 1) == 0) {
        ll y = s2 / (s1 + 1);
        auto it = cnt.find(y);

        if (it != cnt.end()) {
          ans += it->second;
        }
      }
    }

    printf("%lld\n", ans);
  }

  return 0;
}
