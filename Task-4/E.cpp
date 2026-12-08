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

    int n, x; cin >> n >> x;
    vector<long long> a(n); for(auto &x:a) cin >> x;

    int l = 0;
    ll sum = 0, ans = 0;

    iter(r, n){
        sum += a[r];
        while(sum > x){
            sum -= a[l];
            l++;
        }
        if(sum == x) ans++;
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

