#include<bits/stdc++.h>
#define MAXN 50010
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int n,q,logn[MAXN];
ll pre[MAXN],stmax[MAXN][26],stmin[MAXN][26];
inline void init(){
    stmax[1][0]=stmin[1][0]=pre[1];
    for(int i=2;i<=n;++i){
        logn[i]=logn[i>>1]+1;
        stmax[i][0]=stmin[i][0]=pre[i];
    }
    for(int i=1;i<=logn[n];++i){
        for(int j=1;j<=n-(1<<i)+1;++j){
            stmax[j][i]=max(stmax[j][i-1],stmax[j+(1<<(i-1))][i-1]);
            stmin[j][i]=min(stmin[j][i-1],stmin[j+(1<<(i-1))][i-1]);
        }
    }
}
inline ll querymax(int l,int r){
    const int k=logn[r-l+1];
    return max(stmax[l][k],stmax[r-(1<<k)+1][k]);
}
inline ll querymin(int l,int r){
    const int k=logn[r-l+1];
    return min(stmin[l][k],stmin[r-(1<<k)+1][k]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;++i){
        int val;
        scanf("%d",&val);
        pre[i]=pre[i-1]+val;
    }
    init();
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d %d",&l,&r);
        ull ans=0;
        for(int i=1;i<=n;++i){
            ll k=LLONG_MIN;
            for(int L=i;L>=max(1,i-r+1);--L){
                int R_l=min(n,max(i,L+l-1)),R_r=min(n,L+r-1);
                k=max(k,querymax(R_l,R_r)-pre[L-1]);
            }
            ans^=ull(k*i);
        }
        printf("%llu\n",ans);
    }
    return 0;
}
