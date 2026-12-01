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
    vector<ll> a(n+1); for (int i = 1; i <= n; i++) cin >> a[i];
  
    iter (i, n) a[i+1] += a[i];
    while (q--){
        int c, b; cin >> c >> b;
        cout << a[b] - a[c-1] << endl;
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
    //cin >> t;
    while(t--){
        gameON();
        cout << endl;
    }

    return 0;
}
