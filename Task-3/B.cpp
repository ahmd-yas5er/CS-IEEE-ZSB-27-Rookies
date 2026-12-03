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
    vi a(n); for(int &x:a) cin >> x;

    sort(all(a));
    int q; cin >> q;
    while(q--){

        int m; cin >> m;
        int l = 0, r = n-1;
        int ans = -1;

        while(l <= r){

            int mid = l + (r-l)/2;
            if(a[mid] <= m){
                ans = mid;
                l = mid+1;
            } else{
                r = mid-1;
            }
        }
        cout << ans+1 << endl;
    }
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
        //cout << endl;
    }

    return 0;
}

