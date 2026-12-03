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

    int n, m, k;
    cin >> n >> m >> k;

    vector<ll> h(n), b(m); iter(i, n) cin >> h[i];
    iter(i, m) cin >> b[i];

    sort(all(h));
    sort(all(b));
    iter(i, k){
        if(h[i] > b[m-k+i]){
            cout << "No";
            return;
        }
    }
    cout << "Yes" << endl;
}

int main() {

    ios::sync_with_stdio(0);
    cin.tie(nullptr);

    //#ifndef ONLINE_JUDGE
    //freopen("bcount.in", "r", stdin);
    //freopen("bcount.out", "w", stdout);
    //#endif

    int t = 1;
    //cin >> t;
    while(t--){
        gameON();
        //cout << endl;
    }

    return 0;
}

