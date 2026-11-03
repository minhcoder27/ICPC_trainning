
#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define endl '\n'
#define getbit(x,y) ((x) & (1ll<<(y)));
#define turnon(x,y) ((x) | (1ll<<(y)));
#define turnoff(x,y) ((x) ^ (1ll<<(y)));

using namespace std;
const int N =2e5;
const int base = 311;
const int bsize = 320;
const int MOD = 1e9+7;
const int MOD2 = 1e9+9;
const int MOD3 = 998244353;

bool maximize(ll &x, const ll &y){
    if (x<=y){
        x = y;
        return true;
    }
    return false;
}

bool minimize(ll &x, const ll &y){
    if (x>=y){
        x = y;
        return true;
    }
    return false;
}

void add(ll &x, const ll &y){
    x+=y;
    if (x>=MOD) x-=MOD;
}

void sub(int &x, const int &y){
    x-=y; x+=MOD;
    if (x>=MOD) x-=MOD;
}

string s;
vector<char> a,x;
vector<string> res;
map<string,bool> had;
int n, mark[10];

void dp(int i){
    if (i==n){
        string ans ="";
        for (char c: x) ans+=c;
        if (!had[ans]){
            res.push_back(ans);
            had[ans] =1;
        }
        return;
    }

    for (int j=0;j<n;j++){
        if (!mark[j]){
            x.push_back(a[j]);
            mark[j] = 1;
            dp(i+1);
            x.pop_back();
            mark[j] = 0;
        }
    }
}


void solve(){
    cin>> s;
    n = s.size();

    for (char c: s) a.push_back(c);
    sort(a.begin(),a.end());
    memset(mark,0,sizeof(mark));
    dp(0);

    cout << res.size()<<endl;
    for (string p: res) cout << p<<endl;
}

signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    // freopen("txt.inp","r",stdin);
    // freopen("txt.out","w",stdout);

    int T = 1; 
    // cin>> T;
    while(T--){
        solve();
    }
}
