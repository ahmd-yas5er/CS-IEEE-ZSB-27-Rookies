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

ll sum = 0, ans = LLONG_MAX;

void goc(vector<ll> &a, int i, ll s){
    if (sz(a) == i){
        ans = min(ans, abs(sum - 2*s));
        return;
    }
    goc(a, i+1, s+a[i]);
    goc(a, i+1, s);
}

void gameON(){

    int n; cin >> n;
    vector<ll> a(n); for(auto &x:a){
        cin >> x; sum += x;
    }
    goc(a, 0, 0);
    cout << ans;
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

