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

    int n, m; cin >> n >> m;
    vector<ll> a(n), b(m); for(auto &x : a) cin >> x;
    for(auto &x : b) cin >> x;

    ll ans = 0;
    iter(i, n){

        int l = 0, r = m-1, pos = m;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(b[mid] >= a[i]){
                pos = mid;
                r = mid - 1;
            }
            else l = mid + 1;
        }

        ll mn = LLONG_MAX;
        mn = (pos < m) ? min(mn, abs(a[i] - b[pos])) : mn;
        mn = (pos > 0) ? min(mn, abs(a[i] - b[pos-1])) : mn;

        ans = max(ans, mn);
    }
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

