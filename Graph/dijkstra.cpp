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

ダイクストラ
*/

struct Edge {
	int to;
	ll w;
	Edge(int to, ll w) : to(to), w(w) {}
};

int main() {
	cin.tie(0)->sync_with_stdio(0);

	int n, m, s;
	cin >> n >> m;
	s = 0;
	vector<vector<Edge>> g(n);
	rep(i, 0, m) {
		int a, b, w;
		cin >> a >> b >> w;
		a--;b--;
		g[a].push_back(Edge(b, w));
		g[b].push_back(Edge(a, w));
	}

	const ll INF = 1LL << 60;
	vector<ll> d(n, INF);
	d[s] = 0;
	using pii = pair<ll, int>;
	priority_queue<pii, vector<pii>, greater<pii>> que;
	que.push(make_pair(d[s], s));

	while (!que.empty()) {
		auto [dv, v] = que.top();
		que.pop();
		if (d[v] < dv) continue;
		for (auto [to, w] : g[v]) {
			if (chmin(d[to], d[v] + w)) {//距離が緩和できる場合緩和
				que.push(make_pair(d[to], to));
			}
		}
	}
	for (auto i : d)cout << i << " ";
}