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


int tg = 0, cnt = 0;

void goc(string &s, int i, int pos){
    if (i == s.size()){
        cnt += (pos == tg);
        return;
    }
    int x = (s[i] == '+' ? 1 : -1);
    if (s[i] == '?'){
        goc(s, i + 1, pos + 1);
        goc(s, i + 1, pos - 1);
    }
    else goc(s, i + 1, pos + x);
}

void gameON(){

    string s1, s2;
    cin >> s1 >> s2; for (auto &x:s1) tg += (x == '+' ? 1 : -1);

    goc(s2, 0, 0);

    int q = count(all(s2), '?');

    cout << fixed << setprecision(12) << (double)cnt/(1 << q);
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

