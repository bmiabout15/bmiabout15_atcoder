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

Trie (Prefix tree)
ノードをmapで管理するタイプ
*/

struct Trie {
private:
    struct Node {
        map<char, ll> childs;
        bool end = false;
        ll cnt = 0;
    };

    vector<Node> tree;
public:

    Trie() {
        tree.push_back({});
    }

    void update(string& s) {
        ll node = 0;
        for (char& c : s) {
            if (tree[node].childs[c] == 0) {
                tree.push_back({});
                tree[node].childs[c] = tree.size() - 1;
            }

            node = tree[node].childs[c];
            tree[node].cnt++;
        }
        tree[node].end = true;
    }

    ll count(string& s) {
        ll node = 0;
        ll mx = 0;
        for (auto& c : s) {
            if (tree[node].childs[c] == 0) {
                return 0;
            }

            node = tree[node].childs[c];
            if (tree[node].cnt > 1) {
                mx++;
            }
        }

        return mx;
    }
};



int main() {
    return 0;
}