// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define turnon(x,y) (x | 1ll<<y)
#define getbit(x,y) (((x)>> (y)) &1)
using namespace std;

const int N = 3010;

int n, a[N+10];
map<int,vector<int>> p;
vector<int>adj[N+10];

int d[N+10], root[N+10], par[N+10];
int best, bests = -1;

vector<pii> bfs(int s){
    memset(d,0,sizeof(d));
    memset(par,0,sizeof(par));
    memset(root,0,sizeof(root));
    queue<int> q; q.push(s); d[s] = 1;
    vector<pii> edge;

    while(!q.empty()){
        int u = q.front(); q.pop();
        for (int v: adj[u]){
            if (v==par[u]) continue;
            if (!d[v]){
                if (u==s) root[v] = v;
                else root[v] = root[u];
                d[v] = d[u]+1;
                par[v] = u;
                q.push(v);
            }else{
                edge.push_back({u,v});
            }
        }
    }

    for (auto p: edge){
        int u = p.fi; int v = p.se;
        if (root[u] != root[v] && d[u]+d[v]-1<best){
            best = d[u]+d[v]-1;
            bests = s;
        }
    }

    return edge;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>> n;
    for (int i=1;i<=n;i++) cin>> a[i];

    for (int i=1;i<=n;i++){
        for (int j=2;j*j<=a[i];j++){
            if (a[i]%j==0){
                while(a[i]%j==0) a[i]/=j;
                p[j].push_back(i);
            }
        }
        if (a[i]>1) p[a[i]].push_back(i);
    }

    for (auto P: p){
        if (P.se.size()>2){
            cout << 3<<endl;
            for (int j=0;j<3;j++) cout << P.se[j]<<" ";
            return 0;
        }else{
            for (int u: P.se){
                for (int v: P.se){
                    if (u>=v) continue;
                    adj[u].push_back(v);
                    adj[v].push_back(u);
                }
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        sort(adj[i].begin(), adj[i].end());
        adj[i].erase(unique(adj[i].begin(), adj[i].end()), adj[i].end());
    }

    best = n+1;
    for (int i=1;i<=n;i++) bfs(i);

    if (bests==-1) return cout<<-1,0;
    else{
        vector<pii> edge = bfs(bests);
        vector<int> result;
        for (auto p: edge){
            int u = p.fi; int v = p.se;
            if (root[u] != root[v] && d[u]+d[v]-1==best){
                if (d[u]<d[v]) swap(u,v);
                while(d[u]>d[v]){
                    result.push_back(u);
                    u = par[u];
                }

                while(u!=v){
                    result.push_back(u);
                    result.push_back(v);
                    u = par[u];
                    v = par[v];
                }
                result.push_back(u);

                cout << result.size()<<endl;
                for (int x: result) cout << x<<" ";
                return 0;
            }
        }

    }
}
