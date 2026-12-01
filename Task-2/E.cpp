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

    int n, k, q; cin >> n >> k >> q;
    vi d(200005), p(200005);

    iter(i, n){
        int r, l; cin >> r >> l;
        d[r]++; d[l+1]--;
    }
    iter(i, 200001){
        d[i+1] = d[i] + d[i+1];
        p[i+1] = p[i] + (d[i+1] >= k);
    }
    while (q--){
        int r, l; cin >> r >> l;
        cout << p[l] - p[r-1] << endl;
    }
}

int main() {

    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    //#ifndef ONLINE_JUDGE
    //freopen("bcount.txt", "r", stdin);
    //freopen("bcount.txt", "w", stdout);
    //#endif

    int t = 1;
    //cin >> t;
    while(t--){
        gameON();
        //cout << endl;
    }

    return 0;
}

