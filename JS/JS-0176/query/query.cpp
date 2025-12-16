#include<bits/stdc++.h>
#define rep(i,a,b) for(int  i = (a); i <= (b); ++i)
#define per(i,a,b) for(int  i = (a); i >= (b); --i)
#define pb push_back
#define eb emplace_back
#define lc (p<<1)
#define rc (p<<1|1)
using namespace std;
using ll=long long;
using ull=unsigned long long;
using PII=pair<int,int>;
const int MAXN = 3e3 + 10;

ll a[MAXN];
ll sum[MAXN][MAXN],ans[MAXN];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%d",&n);
    rep(i,1,n)scanf("%lld",a+i);
    rep(r,1,n)per(l,r,1){
        sum[l][r]=sum[l+1][r]+a[l];
    }
    int q;
    scanf("%d",&q);
    while(q--){
        int L,R;
        scanf("%d%d",&L,&R);
        memset(ans,-0x3f,sizeof(ans));
        ull res=0;
        rep(i,1,n){
            rep(l,1,i){
                rep(r,i,n){
                    if(r-l+1<L||r-l+1>R)continue;
                    ans[i]=max(ans[i],sum[l][r]);
                }
            }
            res^=(ull)ans[i]*i;
        }
        printf("%llu\n",res);
    }
    return 0;
}