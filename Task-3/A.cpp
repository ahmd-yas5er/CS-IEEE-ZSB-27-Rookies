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

double chk(ll v, ll n, int k){
    ll x = 0;
    while(v > 0){
        x += v;
        v /= k;
    }
    return x >= n;
}

void gameON(){

    ll n; int k; cin >> n >> k;

    ll l = 1, r = n, ans = 0;
    while(l <= r){

        ll mid = l + (r-l)/2;
        if (chk(mid, n, k)){
            ans = mid;
            r = mid - 1;
        }
        else l = mid + 1;
    }
    cout << ans;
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
