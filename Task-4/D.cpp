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
    vi a(n); for(auto &x:a) cin >> x;

    int l = 0, r = n-1, s1 = 0, s2 = 0, ans = 0;
    while(l <= r){

        if(s1 <= s2){
            s1 += a[l];
            l++;
        }
        else{
            s2 += a[r];
            r--;
        }
        if(s1 == s2) ans = max(ans, l + n-r-1);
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
    cin >> t;
    while(t--){
        gameON();
        //cout << endl;
    }

    return 0;
}

