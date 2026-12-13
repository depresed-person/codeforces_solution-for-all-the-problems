#include <bits/stdc++.h>
using namespace std;
 
const long long INF = 2e18;
 
struct Node {
    int count = 0;
    long long forfeits = 0;
    long long total_sum = 0;
    long long T = -INF;
    long long out_skill = 0;
};
 
vector<Node> tree;
 
long long count_forfeits(int u, int l, int r, long long S) {
    if (tree[u].count == 0) return 0;
    if (S >= tree[u].T) return 0; 
    if (l == r) return 1;
 
    int mid = l + (r - l) / 2;
    int lc = 2 * u, rc = 2 * u + 1;
 
    if (tree[lc].count == 0) return count_forfeits(rc, mid + 1, r, S);
    if (tree[rc].count == 0) return count_forfeits(lc, l, mid, S);
 
    if (S >= tree[lc].T) {
        
        return count_forfeits(rc, mid + 1, r, S + tree[lc].total_sum);
    } else {
        long long forfeits_in_rc = tree[u].forfeits - tree[lc].forfeits;
        return count_forfeits(lc, l, mid, S) + forfeits_in_rc;
    }
}
 
void pushup(int u, int l, int r) {
    int mid = l + (r - l) / 2;
    int lc = 2 * u, rc = 2 * u + 1;
 
    if (tree[lc].count == 0 && tree[rc].count == 0) {
        tree[u] = {0, 0, 0, -INF, 0};
        return;
    }
    if (tree[lc].count == 0) {
        tree[u] = tree[rc];
        return;
    }
    if (tree[rc].count == 0) {
        tree[u] = tree[lc];
        return;
    }
 
    tree[u].count = tree[lc].count + tree[rc].count;
    tree[u].total_sum = tree[lc].total_sum + tree[rc].total_sum;
    tree[u].T = max(tree[lc].T, tree[rc].T - tree[lc].total_sum);
 
    long long rc_forfeits = count_forfeits(rc, mid + 1, r, tree[lc].out_skill);
    tree[u].forfeits = tree[lc].forfeits + rc_forfeits;
 
    if (tree[lc].out_skill >= tree[rc].T) {
        tree[u].out_skill = tree[lc].out_skill + tree[rc].total_sum;
    } else {
        tree[u].out_skill = tree[rc].out_skill;
    }
}
 
void build(int u, int l, int r, const vector<long long>& a) {
    if (l == r) {
        tree[u].count = 1;
        tree[u].forfeits = 0;
        tree[u].total_sum = a[l];
        tree[u].T = a[l];
        tree[u].out_skill = a[l];
        return;
    }
    int mid = l + (r - l) / 2;
    build(2 * u, l, mid, a);
    build(2 * u + 1, mid + 1, r, a);
    pushup(u, l, r);
}
 
void deactivate(int u, int l, int r, int pos) {
    if (l == r) {
        tree[u].count = 0;
        tree[u].forfeits = 0;
        tree[u].total_sum = 0;
        tree[u].T = -INF;
        tree[u].out_skill = 0;
        return;
    }
    int mid = l + (r - l) / 2;
    if (pos <= mid) {
        deactivate(2 * u, l, mid, pos);
    } else {
        deactivate(2 * u + 1, mid + 1, r, pos);
    }
    pushup(u, l, r);
}
 
void solve() {
    int n;
    cin >> n;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    vector<int> p(n + 1);
    for (int i = 1; i <= n; i++) cin >> p[i];
 
    tree.assign(4 * n + 5, Node());
    build(1, 1, n, a);
 
    vector<long long> ans(n);
    ans[0] = tree[1].forfeits;
 
    for (int i = 1; i < n; i++) {
        deactivate(1, 1, n, p[i]);
        ans[i] = tree[1].forfeits;
    }
 
    for (int i = 0; i < n; i++) {
        cout << ans[i] << (i + 1 == n ? "" : " ");
    }
    cout << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}