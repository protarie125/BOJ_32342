#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll Q;
string S;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> Q;
  while (0 < (Q--)) {
    cin >> S;

    if (S.length() < 3) {
      cout << 0 << '\n';
      continue;
    }

    ll ans = 0;
    for (auto i = 0; i < S.length() - 2; ++i) {
      const auto& ss = S.substr(i, 3);
      if (ss == "WOW") {
        ++ans;
      }
    }

    cout << ans << '\n';
  }

  return 0;
}
