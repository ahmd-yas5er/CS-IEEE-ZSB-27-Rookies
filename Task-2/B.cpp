#include <bits/stdc++.h>
#define all(x) (x).begin(), (x).end()
#define sz(x) ((int)(x).size())
#define iter(i, n) for (int i = 0; i < (n); i++)
#define vi vector<int>
#define pii  pair<int, int>
#define pll  pair<ll, ll>
#define endl '\n'

using ll = long long;
using namespace std;


void gameON(){

    int n, q; cin >> n >> q;
    vector<ll> a(n+1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) a[i] += a[i-1];
    
    while (q--) {
        int l, r, k; cin >> l >> r >> k;
        ll sum = a[n] - (a[r] - a[l-1]) + 1LL*(r-l+1)*k;
        cout << (sum & 1 ? "YES" : "NO") << endl;
    }
}

int main() {

    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    // #ifndef ONmINE_JUDGE
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // #endif

    int t = 1;
    cin >> t;
    while(t--){
        gameON();
        //cout << endl;
    }

    return 0;
}

