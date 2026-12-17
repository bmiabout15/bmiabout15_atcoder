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

    int n;
    cin >> n;
    const int M = 1000000;
    vector<int> a(n);
    rep(i, 0, n) cin >> a[i];

    //spf
    vector<int> sp = spf(int M);

    vector<int> cnt(M + 1, 0);
    bool f = true;//pairwiseか

    rep(i, 0, n) {
        int x = a[i];
        while (x > 1) {
            int p = sp[x];
            cnt[p]++;
            //gcd(i,j)!=1ならpairwise coprimeじゃない
            if (cnt[p] >= 2) {
                f = false;
                break;
            }
            // 同じ素因数pで割り切る
            while (x % p == 0) {
                x /= p;
            }
        }
        if (!f) break;
    }

    if (f) {
        cout << "pairwise coprime";
        return 0;
    }

    int g = 0;
    rep(i, 0, n) {
        g = gcd(g, a[i]);
    }
    if (g == 1)cout << "setwise coprime";
    else cout << "not coprime";
}