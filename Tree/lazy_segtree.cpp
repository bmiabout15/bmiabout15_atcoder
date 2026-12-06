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

遅延セグメント木のテンプレ (例：区間変更、区間max取得)
*/

using F = int;
using S = int;
S op(S a, S b) {
    return max(a, b);
}
S e() {
    return 0;
}
S mapp(F f, S x) {
    if (f == -1)return x;
    else return f;
}
F comp(F f, F g) {
    if (f == -1)return g;
    else return f;
}
F id() {
    return -1;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int w, n;
    cin >> w >> n;

    lazy_segtree<S, op, e, F, mapp, comp, id> seg(w);
    vector<int> ans;
    rep(i, 0, n) {
        int l, r;
        cin >> l >> r;
        l--;r--;

        int M = seg.prod(l, r + 1) + 1;
        ans.push_back(M);
        seg.apply(l, r + 1, M);
    }
    for (int i : ans)cout << i << endl;
}