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
    vi h(n+1), g(n+1), j(n+1);

    for (int i = 1; i <= n; i++){
        int x; cin >> x;
        h[i] = h[i-1] + (x == 1);
        g[i] = g[i-1] + (x == 2);
        j[i] = j[i-1] + (x == 3);
    }

    while (q--){
        int l, r; cin >> l >> r;
        cout << h[r] - h[l-1] << " " << g[r] - g[l-1] << " " << j[r] - j[l-1] << endl;
    }
}

int main() {

    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    #endif

    int t = 1;
    //cin >> t;
    while(t--){
        gameON();
        //cout << endl;
    }

    return 0;
}

