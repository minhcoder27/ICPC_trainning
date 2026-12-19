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


struct SegmentTree{
    int st[4*N+10], lz[4*N+10];

    void push(int id){
        int x = lz[id]; lz[id] = 0;
        
        for (int i=2*id;i<=2*id+1;i++){
            st[i] +=x;
            lz[i] +=x;
        }
    }

    void up(int id, int l, int r, int u, int v, int x){
        if (u>r || v<l) return;
        if (u<=l && v>=r){
            st[id] +=x;
            lz[id] +=x;
            return;
        }

        int m = (l+r)/2;
        push(id);
        up(2*id,l,m,u,v,x);
        up(2*id+1,m+1,r,u,v,x);
        st[id] = st[2*id]+st[2*id+1];
    }

    int get(int id, int l, int r, int i){
        if (i>r || i<l) return 0;
        if (l==r) return st[id];

        int m = (l+r)/2;
        push(id);
        return get(2*id,l,m,i)+get(2*id+1,m+1,r,i);
    }

    void innit(){
        memset(st,0,sizeof(st));
        memset(lz,0,sizeof(lz));
    }

}Seg;

int n, m, p[N+10], h[N+10], a[N+10];
unordered_map<int,int> id;
int ans[N+10];

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>> n>> m;
    for (int i=1;i<=n;i++) cin>> p[i];
    for (int i=1;i<=n;i++) cin>> h[i];
    for (int i=1;i<=m;i++) cin>> a[i];

    vector<int> v;
    for (int i=1;i<=n;i++){
        v.push_back(p[i]);
        v.push_back(p[i]-h[i]);
        v.push_back(p[i]+h[i]);
    }
    for (int i=1;i<=m;i++){
        v.push_back(a[i]);
    }

    sort(v.begin(),v.end());
    for (int i=0;i<(int)v.size();i++) id[v[i]] = i+1;

    Seg.innit();
    for (int i=1;i<=n;i++){
        Seg.up(1,1,N,id[p[i]-h[i]],id[p[i]],1);
    }

    for (int i=1;i<=m;i++){
        ans[i] +=(Seg.get(1,1,N,id[a[i]])>0);

    }

    Seg.innit();
    for (int i=1;i<=n;i++){
        Seg.up(1,1,N,id[p[i]],id[p[i]],1);
    }

    for (int i=1;i<=m;i++){
        ans[i] +=(Seg.get(1,1,N,id[a[i]])>0);
    }

    Seg.innit();
    for (int i=1;i<=n;i++){
        Seg.up(1,1,N,id[p[i]],id[p[i]+h[i]],1);
    }

    for (int i=1;i<=m;i++){
        ans[i] +=(Seg.get(1,1,N,id[a[i]])>0);
    }

    for (int i=1;i<=m;i++) cout << ans[i]<<" ";




    
}
