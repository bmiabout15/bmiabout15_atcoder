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

01-BFS
*/

int main() {
	cin.tie(0)->sync_with_stdio(0);

	ll n, m, s, t;
	cin >> n >> m >> s >> t;
	s--;t--;
	vector<ll> a(m), b(m);
	rep(i, 0, m) {
		cin >> a[i] >> b[i];
		a[i]--;b[i]--;
	}

	//繋がってるところはコスト1
	using pii = pair<ll, ll>;
	vector<vector<pii>> g(n);
	rep(i, 0, m) {
		g[a[i]].emplace_back(b[i], 1);
	}
	//ただし番号が最小の惑星に繋がっているノードはコスト0
	rep(i, 0, n) {
		if (g[i].size() > 0) {
			sort(all(g[i]));
			g[i][0].second = 0;
		}
	}
	const ll INF = 1LL << 60;
	vector<ll> d(n, INF);
	deque<pii> que;
	d[s] = 0;
	que.push_front({ d[s], s });//距離、頂点
	while (!que.empty()) {
		auto [dv, v] = que.front();
		que.pop_front();
		if (d[v] < dv) continue;//明らかに最短距離にならないところは切る
		for (auto [u, len] : g[v]) {
			if (chmin(d[u], dv + len)) {//距離が緩和できる場合緩和
				d[u] = dv + len;
				if (len == 0) {
					que.push_front({ d[u], u });
				}
				else {
					que.push_back({ d[u], u });
				}
			}
		}
	}
	if (d[t] == INF)cout << -1;
	else cout << d[t];
}