#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e4+10;
const int M = 20;
int n, q, sum[N], a[N], st[N][20], lg2[N];

void init(){
    for(int i = 0; i <= n; i++) st[i][0] = sum[i];
    for(int i = 1; (1<<i) <= n+1; i++){
        for(int l = 0; l <= n; l++){
            st[l][i] = min(st[l][i-1],st[l+(1<<(i-1))][i-1]);
        }
    }
}

int query(int l,int r){
    if(r<l) return 1e18;
    int t = lg2[r-l+1];
    return min(st[l][t],st[r-(1<<t)+1][t]);
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        sum[i] = sum[i-1]+a[i];
        lg2[i] = log2(i);
    }
    init();
    cin >> q;
    for(int i = 1; i <= q; i++){
        int l, r;
        unsigned int ansk = 0;
        cin >> l >> r;
        for(int j = 1; j <= n; j++){
            int ans = -1e18;
            for(int t = j; t <= n; t++){
                ans = max(ans,sum[t]-query(max(0ll,t-r),min(j-1,t-l)));
            }
            unsigned int k = ans;
            ansk ^= k*j;
        }
        cout << ansk << endl;
    }
}
/*
4
2 4 -5 1
1
1 2

*/