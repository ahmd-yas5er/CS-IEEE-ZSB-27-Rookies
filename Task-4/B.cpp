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
    vi ar(n); for(auto &x:ar) cin >> x;

    int l = 0, r = n-1, a = 0, b = 0;

    while(l <= r){
        if(a <= b){
            a += ar[l];
            l++;
        }
        else{
            b += ar[r];
            r--;
        }
    }
    cout << l << " " << n-l << endl;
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

