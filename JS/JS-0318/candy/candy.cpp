#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<long long,long long>
#define x first
#define y second
const int N=1e5+10;
int n;
ll m;
pii a[N];
ll s[N];
int p=0;
ll minx=10000000000;
ll get(int u)
{
    ll temp=m;
    ll res=0;
    if(u<p){
        if(s[u]>m)return 0;
        temp-=s[u];
        res+=temp/minx*2;
        temp%=minx;
        if(temp>=a[p].x)res++;
        return res+u;
    }
    if(s[u]-a[p].x>m)return 0;
    temp-=s[u]-a[p].x;
    res+=temp/minx*2;
    temp%=minx;
    if(temp>=a[p].x)res++;
    return res+u-1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<minx)minx=a[i].x+a[i].y,p=i;
        s[i]=s[i-1]+a[i].x;
    }
    ll ans=get(0);
    for(int i=1;i<=n;i++){
        ans=max(ans,get(i));
    }
    printf("%lld\n",ans);
}
