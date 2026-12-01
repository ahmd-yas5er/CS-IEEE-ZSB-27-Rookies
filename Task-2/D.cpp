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
    vi a(n), pref(n+1); for(int &x : a) cin >> x;
    for(int i = 0; i < n; i++) pref[i+1] = gcd(pref[i], a[i]);

    int ans = 1, suf = 0;
    for(int i = n-1; i >= 0; i--){
        ans = max(ans, gcd(pref[i], suf));
        suf = gcd(suf, a[i]);
    }
    cout << ans << endl;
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

