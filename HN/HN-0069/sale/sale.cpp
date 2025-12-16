#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct candy{
    int cost;
    int typ;
    int id,rnk;
};
inline void solve()
{
    int n,m;
    scanf("%d %d",&n,&m);
    vector<int>a(n+1);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
        a[i]*=2;
    }
    long long all=1;
    for(int i=1;i<=n;i++)
        all=all*2%mod;
    if(m==2*n-1)
    {
        printf("%lld\n",all);
        return;
    }
    vector<int>c(2*n+1);
    for(int i=1,j=0;i<=n;i++)
    {
        c[++j]={a[i],1,i};
        c[++j]={a[i]/2,2,i};
    }
    sort(c.begin()+1,c.begin()+2*n+1,[&](const candy &a,const candy &b){
        return a.cost==b.cost?a.typ>b.typ:a.cost>b.cost;
    });
    vector<int>s(n+1),t(n+1);
    for(int i=1;i<=2*n;i++)
    {
        if(c[i].typ==1)
            s[c[i].id]=i;
        else
            t[c[i].id]=i;
    }
    sort(a.begin()+1,a.begin()+n+1,[&](const int &x,const int &y){
        return x>y;
    });
    vector<int>w(n+1);
    int cnt=0;
    auto dfs=[&](auto self,int dep)->void
    {
        if(dep==n+1)
        {
            vector<int>b(n+1);
            iota(b.begin(),b.end(),0);
            sort(b.begin()+1,b.begin()+n+1,[&](const int &x,const int &y){
                return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];
            });
            long long ans1=0;
            bool flg=true;
            for(int i=1,r=m;i<=n;i++)
            {
                int u=b[i];
                if(r>=w[u])
                    ans1+=a[u],r-=w[u];
            }
            long long ans2=0;
            vector<long long>sum1(n+1),sum2(n+1);
            int t1=0,t2=0;
            for(int i=1;i<=n;i++)
            {
                if(w[i]==1)
                {
                    t1++;
                    sum1[t1]=sum1[t1-1]+a[i];
                }
                else
                {
                    t2++;
                    sum2[t2]=sum2[t2-1]+a[i];
                }
            }
            int p=0,q=0;
            for(int i=0;i<=t2&&2*i<=m;i++)
            {
                long long c=sum1[min(t1,m-2*i)]+sum2[i];
                if(c>ans2)
                    ans2=c,q=i;
                if(c==ans1)
                    p=i;
            }
            cnt+=(ans1==ans2);
            return;
        }
        w[dep]=1;self(self,dep+1);
        w[dep]=2;self(self,dep+1);
    };dfs(dfs,1);
    printf("%d\n",cnt);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int t;
    scanf("%*d %d",&t);
    while(t--)
        solve();

    return 0;
}