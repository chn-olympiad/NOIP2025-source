#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int MAXN=1e5+5;
LL M;
int N;
struct Candy
{
    int a,b;
    bool operator<(const Candy &j) const
    {
        return a+b<j.a+j.b;
    }
}c[MAXN];
int d[MAXN],plus[MAXN];
LL sum[MAXN];
LL ans=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&N,&M);
    for(int i=1;i<=N;i++)
    {
        scanf("%d %d",&c[i].a,&c[i].b);
        d[i]=c[i].a;
    }
    sort(c+1,c+N+1);
    sort(d+1,d+N+1);
    for(int i=1;i<=N;i++) sum[i]=sum[i-1]+d[i];
 /*   for(int i=1;i<=N;i++)
    {
        LL t=1ll*i*(c[1].a+c[1].b);
        if(t>=sum[N])
        {
            plus[i]=N-i*2;
            break;
        }
        plus[i]=upper_bound(sum+1,sum+N+1,t)-sum-1-i*2;
    }*/
    LL tim=M/(c[1].a+c[1].b);
    for(int i=0;i<=N;i++)
    {
        LL t=tim-i,res=0;
        if(t<0) break;
        res=t*2;
        LL m=M-t*(c[1].a+c[1].b);
        if(m>=sum[N]) res+=N;
        else res+=upper_bound(sum+1,sum+N+1,m)-sum-1;
        ans=max(ans,res);
    }
    printf("%lld\n",ans);
}