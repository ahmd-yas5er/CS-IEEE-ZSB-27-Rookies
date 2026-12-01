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

    int n; cin >> n;
    vector<ll> v(n); for (auto &x:v) cin >> x;

    vector<ll> t1(n+1), t2(n+1);
    iter(i, n) t1.at(i+1) = v.at(i) + t1.at(i);

    sort(all(v));
    iter(i, n) t2.at(i+1) = v.at(i) + t2.at(i);

    int q; cin >> q;
    while(q--){
        int t, a, b; cin >> t >> a >> b;
        cout << (t-1 ? t2[b] - t2[a-1] : t1[b] - t1[a-1]) << endl;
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

