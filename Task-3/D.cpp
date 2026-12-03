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

    int n, t; cin >> n >> t;

    vector<ll> k(n); iter(i, n) cin >> k[i];

    ll l = 0, r = LLONG_MAX, ans = 0;

    while(l <= r){

        ll mid = l + (r-l)/2;
        ll cnt = 0;

        iter(i, n){
            cnt += mid / k[i];
            if(cnt >= t) break;
        }
        if(cnt >= t){
            ans = mid;
            r = mid - 1;
        }
        else{
            l = mid + 1;
        }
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

