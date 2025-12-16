#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int a[5005];
ll jc[5005];
ll qpow(ll a,ll n){
    ll res=1;
    while(n){
        if (n&1) res=res*a%mod;
        a=a*a%mod;
        n>>=1;
    }
    return res;
}
ll CC(ll a,ll b){
    return jc[a]*qpow(jc[b],mod-2)%mod*qpow(jc[a-b],mod-2)%mod;
}
struct node{
    int p,sum,w;
};
node tmp[105];
bool cmp(node s,node t){
    if (s.p!=t.p) return s.p>t.p;
    return s.sum>t.sum;
}
int w[105],n,m,sum=0;
ll f[105][105];
void dfs(int dep){
    if (dep>n){
        for (int i=1;i<=n;i++){
            for (int j=0;j<=m;j++){
                f[i][j]=f[i-1][j];
                if (w[i]<=j) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
            }
        }
        for (int i=1;i<=n;i++){
            if (w[i]==1) tmp[i].p=a[i]*2;
            else tmp[i].p=a[i];
            tmp[i].sum=a[i];
            tmp[i].w=w[i];
        }
        sort(tmp+1,tmp+n+1,cmp);
        int s=0;
        ll res=0;
        for (int i=1;i<=n;i++){
            if (s+tmp[i].w<=m){
                s+=tmp[i].w;    
                res+=tmp[i].sum;
            }
        }
        if (res==f[n][m]) sum++;
        return;
    }
    w[dep]=1;
    dfs(dep+1);
    w[dep]=2;
    dfs(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    jc[1]=1;
    for (int i=2;i<=5000;i++)
        jc[i]=jc[i-1]*i%mod;
    while(T--){
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        sort(a+1,a+n+1);
        if (C==18||C==16){
            printf("%lld\n",qpow(2,n));
            continue;
        }
        if (C==17){
            ll ans=qpow(2,n);
            if (a[1]*2>a[2]&&a[1]<a[2]) ans--;
            printf("%lld\n",ans);
            continue;
        }
        if (C==10||C==11||C==12||C==19||C==20){
            ll ans=qpow(2,n);
            for (int i=1;i<=n&&i<m;i++){
                if ((m-i)%2==0) continue;
                for (int j=1;j<=n-i+1;j++){
                    int tmp=n-j-i+1;
                    int tot2=(m-i)/2;
                    if (tmp>tot2) ans=(ans-CC(n-j,i-1)+mod)%mod;
                }
            }
            printf("%lld\n",ans);
            continue;
        }
        if (C==7||C==8||C==9||C==14||C==15){
            ll ans=qpow(2,n);
            for (int i=n-1;i>0;i--){
                if (a[i]*2<=a[n]) break;
                ans=(ans-1+mod)%mod;
                for (int j=1;j<i;j++){
                    if (a[i]+a[j]>=a[n]) break;
                    ans=(ans-qpow(2,j-1)+mod)%mod;
                }
            }
            printf("%lld\n",ans);
            continue;
        }
        sum=0;
        dfs(1);
        printf("%d\n",sum);
    }
    return 0;
}