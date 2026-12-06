#include <bits/stdc++.h>
#include <atcoder/all>
#include <ranges>
#include <numbers>
using namespace std;
using namespace atcoder;

using ll = long long;
#define rep(i, x, limit) for (int i = (int)x; i < (int)limit; i++)
#define reps(i, x, limit) for (int i = (int)x; i <= (int)limit; i++)
#define all(x) x.begin(), x.end()

template<typename T1, typename T2> inline bool chmax(T1& a, T2 b) {
	bool compare = a < b;
	if (compare) a = b;
	return compare;
}
template<typename T1, typename T2> inline bool chmin(T1& a, T2 b) {
	bool compare = a > b;
	if (compare) a = b;
	return compare;
}



int main() {
	cin.tie(0)->sync_with_stdio(0);

	//桁DP：dp[i][isless][上からi桁目までで1が何個か]
	int n;
	cin >> n;
	string s = to_string(n);

	ll dp[11][2][11];
	rep(i, 0, 11)rep(j, 0, 2)rep(k, 0, 11)dp[i][j][k] = 0;
	dp[0][0][0] = 1;

	rep(i, 0, s.size()) {
		rep(isless, 0, 2) {
			rep(k, 0, 10) {
				int max_d = (isless ? 9 : s[i] - '0');
				reps(d, 0, max_d) {
					bool isless_nxt = isless || (d < (s[i] - '0'));
					int k_nxt = k + (d == 1);
					dp[i + 1][isless_nxt][k_nxt] += dp[i][isless][k];
				}
			}
		}
	}
	ll ans = 0;
	rep(k, 0, 10) {
		ans += (dp[s.size()][0][k] + dp[s.size()][1][k]) * k;
	}
	cout << ans;
}
