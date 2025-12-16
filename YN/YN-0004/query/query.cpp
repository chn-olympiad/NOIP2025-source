#include<bits/stdc++.h>
#define INF 1e18
#define int long long
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int N=5000+50;
const ull MOD=1<<64;
int n,m,a[N],maxn[N][N],pre[N];
void solve(int l,int r){
    int num=0; ull res=0;
    for(int i=1;i<=n;i++){
        num=-INF;
        for(int j=i;j<=min(n,i+r-1);j++){
            if(j-l<0) continue;
            //cout<<j<<":"<<pre[j]<<" "<<maxn[max(0LL,j-r)][max(min(i-1,j-l),0LL)]<<endl;
            num=max(num,pre[j]-maxn[max(0LL,j-r)][max(min(i-1,j-l),0LL)]);
        }
        if(num*i<0) res=res^((ull)((1LL<<62)+num*i+(1LL<<62)+(1LL<<62)+(1LL<<62)));
        else res=res^(num*i);
    }cout<<res<<"\n";
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    if(n<=5000){
        memset(maxn,0x3f,sizeof(maxn));
        maxn[0][0]=0;
        for(int i=0;i<=n;i++){
            for(int j=max(i,1LL);j<=n;j++){
                maxn[i][j]=min(maxn[i][j-1],pre[j]);
            }
        }
        scanf("%lld",&m);
        for(int i=1,l,r;i<=m;i++){
            scanf("%lld%lld",&l,&r);
            solve(l,r);
        }
    }
    return 0;
}
