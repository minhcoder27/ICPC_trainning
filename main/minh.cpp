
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

int n, a[N+10], x[N+10];
ll mn = 1e18;
void dp(int i){
    if (i>n){
        ll sum = 0;
        for (int j=1;j<=n;j++){
            if (x[j]) sum +=a[j];
            else sum -=a[j];
        }
        mn = min(mn, abs(sum));
        return;
    }

    for (int j=0;j<=1;j++){
        x[i] = j;
        dp(i+1);
    }

}
void solve(){
    cin>> n;
    for (int i=1;i<=n;i++) cin>> a[i];

    dp(1);
    cout <<mn<<endl;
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
