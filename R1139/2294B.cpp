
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

int main() {
  scanf("%d", &t);

  for (int cas = 1; cas <= t; ++cas) {
    ll x;
    scanf("%lld%d", &x, &k);

    // 最小跳法：1,2,1,2,...，每两跳距离为3，奇数次时最后再跳1
    ll mn = 3LL * (k / 2) + k % 2;

    // 最大跳法：3,2,3,2,...，每两跳距离为5，奇数次时最后再跳3
    ll mx = 5LL * (k / 2) + 3LL * (k % 2);

    printf("%s\n", mn <= x && x <= mx ? "YES" : "NO");
  }

  return 0;
}
