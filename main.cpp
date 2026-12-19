#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define endl '\n'
#define getbit(x,y) (((x) & (1ll<<(y))) !=0)
#define turnon(x,y) ((x) | (1ll<<(y)))
#define turnoff(x,y) ((x) ^ (1ll<<(y)))

using namespace std;
const int N =6010;
const int base = 30000;
const int bsize = 320;
const int MOD =  998244353;
const int MOD2 = 1e9+9;
const int MOD3 = 998244353;
const ll INF = 1e18;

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

void solve(){
    
}

signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    #ifndef ONLINE_JUDGE
    freopen("minh.inp","r",stdin);
    freopen("minh.out","w",stdout);
    #endif
    int T = 1;
    // cin>> T;
    while(T--){
        solve();
    }
}