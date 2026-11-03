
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

int n;

void dp(vector<string> &a, int n){
    if (n==1){
        a.push_back("0");
        a.push_back("1");
        return;
    }

    dp(a,n-1);
    vector<string> tmp;
    for (string p: a){
        tmp.push_back("0"+p);
    }
    for (int i=(int)a.size()-1;i>=0;i--){
        tmp.push_back("1"+a[i]);
    }
    a = tmp;
}
void solve(){
    cin>> n;
    vector<string> res;
    dp(res,n);
    for (string p: res){
        cout <<p<<endl;
    }

}

signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);


    int T = 1; 
    // cin>> T;
    while(T--){
        solve();
    }
}
