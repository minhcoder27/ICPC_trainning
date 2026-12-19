// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <queue>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define turnon(x,y) (x | 1ll<<y)
#define getbit(x,y) (((x)>> (y)) &1)
using namespace std;

const int N = 1e6;
int n, m;
bool ved[100][100];
vector<pii> result;
struct item{
    int value; pii point;
};

bool operator < (const item &a, const item &b){
    return a.value>b.value;
}

int dx[] ={0,1};
int dy[] = {1,0};
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>> n>> m;
    for (int i=1;i<=n;i++) result.push_back({i,1}), ved[i][1]=1;
    for (int j=2;j<=m;j++) result.push_back({1,j}),ved[1][j] =1;

    if (n==1 || m==1){
        cout << result.size()<<endl;
        for (pii p: result) cout << p.fi<<" "<<p.se<<endl;
        return 0;
    }
    
    priority_queue<item> q;
    q.push({2*2,{2,2}}); ved[2][2] =1;

    while(!q.empty()){
        pii point = q.top().point; q.pop();
        result.push_back(point); 
        // cout <<"?"<<point.fi<<" "<<point.se<<" "<<point.fi*point.se<<endl;
        for (int k=0;k<2;k++){
            int n_i = point.fi +dx[k];
            int n_j = point.se + dy[k];

            if (!ved[n_i][n_j] & n_i<=n && n_j<=m){
                ved[n_i][n_j] = 1;
                q.push({n_i*n_j,{n_i,n_j}});
            }
        }
    }

    cout << result.size()<<endl;
    for (pii p: result) cout << p.fi<<" "<<p.se<<endl;


    



    
}
