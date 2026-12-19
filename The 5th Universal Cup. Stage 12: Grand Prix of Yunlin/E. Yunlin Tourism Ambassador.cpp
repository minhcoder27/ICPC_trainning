// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define turnon(x,y) (x | 1ll<<y)
#define getbit(x,y) (((x)>> (y)) &1)
using namespace std;

const int N = 2e5;
int n;
ll f[N+10][1<<6];
string s;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>> s; n = s.size(); s = " "+s;
    memset(f,-0x3f,sizeof(f));

    f[0][(1<<6)-1] = 0;
    for (int i=1;i<=n;i++){
        for (int mask = 0;mask<(1<<6);mask++){
            f[i][mask] = max(f[i][mask],f[i-1][mask]);
        }

        if (s[i]=='y'){
            f[i][1] = max(f[i][1],f[i-1][(1<<6)-1]);
        }
        
        if (s[i]=='n'){
            f[i][(1<<3)-1] = max(f[i][(1<<3)-1],f[i-1][(1<<2)-1]);
            f[i][(1<<6)-1] = max(f[i][(1<<6)-1],f[i-1][(1<<5)-1]+1);
        }
        
        if (s[i]=='u'){
            f[i][(1<<2)-1] = max(f[i][(1<<2)-1],f[i-1][1]);
        }

        if (s[i]=='l'){
            f[i][(1<<4)-1] = max(f[i][(1<<4)-1],f[i-1][(1<<3)-1]);
        }
        if (s[i]=='i'){
            f[i][(1<<5)-1] = max(f[i][(1<<5)-1],f[i-1][(1<<4)-1]);
        }
    }

    cout << f[n][(1<<6)-1];

    
}
