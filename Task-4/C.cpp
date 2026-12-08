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

    int n, k; cin >> n >> k;
    vi a(n), freq(n+1), cnt(n+1);

    for(auto &x:a){
        cin >> x;
        freq[x]++;
    }

    for(int i = 1; i <= n; i++){
        if(freq[i] % k != 0){
            cout << 0 << endl;
            return;
        }
    }

    int l = 0;
    ll ans = 0;
    iter(r, n){

        cnt[a[r]]++;

        while(cnt[a[r]] > freq[a[r]] / k){
            cnt[a[l]]--;
            l++;
        }
        ans += r-l+1;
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

