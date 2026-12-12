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


void goc(string &s, int x, vector<string> &str){
    if (x == sz(s)){
        str.push_back(s);
        return;
    }

    set<char> used;
    for (int i = x; i < sz(s); i++){
        
        if (used.count(s[i])) continue;
        used.insert(s[i]);
        swap(s[x], s[i]);
        goc(s, x+1, str);
        swap(s[i], s[x]);
    }
}

void gameON(){

    string s; cin >> s;
    vector<string> str;
    goc(s, 0, str);
    cout << sz(str) << endl;
    sort(all(str));
    for (auto &x:str) cout << x << endl;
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

