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

最小素因数 (spf) テーブル作成 O(MloglogM)
*/

vector<int> spf(int M) {
    vector<int> spf(M + 1);
    iota(all(spf), 0);
    for (int i = 2; i * i <= M; ++i) {
        if (spf[i] == i) {
            for (int j = i * i; j <= M; j += i) {
                if (spf[j] == j) spf[j] = i;
            }
        }
    }
    return spf;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);

    const int M = 100000;
    vector<int> ans = spf(M);
    for (auto i : ans)cout << i << " ";
}