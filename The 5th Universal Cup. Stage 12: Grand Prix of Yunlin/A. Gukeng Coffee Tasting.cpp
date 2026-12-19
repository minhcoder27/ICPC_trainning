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

int n, a[10];


int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    for (int i=1;i<=5;i++) cin>> a[i];

    n = 5;
    sort(a+1,a+n+1);

    int mn = 200;
    for (int i=2;i<=5;i++){
        mn = min(mn, abs(a[i]-a[i-1]));
    }

    cout << mn<<endl;

    
}
