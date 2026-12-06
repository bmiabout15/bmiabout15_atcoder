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

円と円が接するか
	(a[i].x, a[i].y)と(a[j].x, a[j].y)の距離が
	|a[i].r-a[j].r|以上、a[i].r+a[j].r以下

例
・ABC259D
*/

struct circle {
	ll x, y, r;
};

int main() {
	cin.tie(0)->sync_with_stdio(0);

	auto isCircle = [&](circle i, circle j)->bool {
		ll dist = (i.x - j.x) * (i.x - j.x) + (i.y - j.y) * (i.y - j.y);
		ll m = (i.r - j.r) * (i.r - j.r);
		ll M = (i.r + j.r) * (i.r + j.r);
		return (m <= dist && dist <= M);
	};
}