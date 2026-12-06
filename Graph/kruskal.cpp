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


*/

int main() {
	int n, m;
	cin >> n >> m;
	atcoder::dsu uf(n);
	vector<tuple<int, int, int>> s;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		a--;
		b--;
		s.push_back({ c, a, b });
	}
	sort(s.begin(), s.end());
	int ans = 0;
	for (auto [c, a, b] : s) {
		if (!uf.same(a, b)) {
			uf.merge(a, b);
			ans += c;
		}
	}
	cout << ans << '\n';
}