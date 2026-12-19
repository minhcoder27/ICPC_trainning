// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define turnon(x,y) (x | 1ll<<y)
#define getbit(x,y) (((x)>> (y)) &1)
using namespace std;

const int N = 1e6;
int n, x, h[N+10];
ll f[N+10];

struct item {
    ll value, index;
};


bool operator < (const item &a, const item &b) {
    if (a.value == b.value) return a.index > b.index;
    return a.value < b.value;
}

set<item> s;

struct SegmentTree{
    int st[4*N+10];

    void up(int id, int l, int r, int i, int val){
        if (i>r || i<l) return;
        if (l==r){
            st[id] = val;
            return;
        }

        int m = (l+r)/2;
        up(2*id,l,m,i,val);
        up(2*id+1,m+1,r,i,val);
        st[id] = max(st[2*id],st[2*id+1]);
    }

    int get(int id, int l, int r, int u, int v){
        if (u>r || v<l) return 0;
        if (u<=l && r<=v) return st[id];

        int m = (l+r)/2;
        return max(get(2*id,l,m,u,v),get(2*id+1,m+1,r,u,v));
    }

    void innit(){
        memset(st,0,sizeof(st));
    }

}Seg;

set<int> V[2*N+10];

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>> n>> x;
    for (int i=1;i<=n;i++) cin>> h[i];

    for (int i=n;i>=1;i--) f[i] = f[i+1]+h[i]-x;
    vector<ll> v;
    for (int i=1;i<=n;i++) v.push_back(f[i]);
    sort(v.begin(),v.end());
    for (int i=1;i<=n+1;i++) f[i] = lower_bound(v.begin(),v.end(),f[i])-v.begin()+1;
    
    Seg.innit();
    for (int i=1;i<=n;i++){
        Seg.up(1,1,N,(int)f[i],i);
        // cout <<"up"<<f[i]<<" "<<i<<endl;
        V[f[i]].insert(i);
    }
    // for (int x: v) cout << x<<" "; cout <<endl;

    // cout << Seg.get(1,1,N,1,N)<<endl;
    // check no solution
    ll sum = 0;
    for (int i=1;i<=n;i++){
        sum +=h[i]-x;
        if (sum<0){
            return cout <<-1,0;
        }
    }

    int mx = 0;
    // for (int i=1;i<=n;i++) cout << f[i]<<" "; cout <<endl;
    for (int i=n;i>=1;i--){
        int id = Seg.get(1,1,N,(int)f[i+1],N);
        // cout <<"?"<<i<<" "<<f[i+1]<<" "<<Seg.get(1,1,N,(int)f[i+1],N)<<endl;
        // cout <<"?SEG: "<<endl;
        // for (int j=1;j<=4;j++) cout << Seg.get(1,1,N,j,j)<<" "; cout <<endl;
        mx = max(mx,i-id);
        V[f[i]].erase(i);
        if (V[f[i]].size()){
            Seg.up(1,1,N,f[i],*V[f[i]].rbegin());
        }else{
            Seg.up(1,1,N,f[i],-N);
        }
    }

    cout << mx<<endl;





    
}
