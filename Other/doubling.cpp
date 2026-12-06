/*
使いうるライブラリの出典
- bmiabout15 (自作) ：https://github.com/bmiabout15/bmiabout15_atcoder
- drkenさん：https://drken1215.github.io/algorithm/
*/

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

/*
考察・メモ・テストケース

ダブリング
*/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

	// 入力
	int n, k;
	cin >> n >> k;

	vector<vector<int>> dp(30, vector<int>(n + 1, 0));

	//前計算
	reps(d, 1, 29)reps(i, 1, n) dp[d][i] = dp[d - 1][dp[d - 1][i]];

	reps(i, 1, n) {
		int ans = i; //現在の整数
		for (int d = 29; d >= 0; d--) { //遷移
			if ((k / (1 << d)) % 2 != 0) ans = dp[d][ans];
		}
		cout << ans << endl;
	}
	return 0;
}