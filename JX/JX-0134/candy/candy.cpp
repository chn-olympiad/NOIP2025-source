#include<bits/stdc++.h>
using namespace std;
/*

*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
typedef long long ll;
const int N=2e5+10;
const ll inf=2e18+10;
int n,i;
ll m,s[N],ans,mi;
struct Node{
    ll x,y;
}a[N];
bool cmp(Node o,Node p)
{
    return o.x<p.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scan>>n>>m;
    mi=inf;
    for (i=1;i<=n;i++) scan>>a[i].x>>a[i].y,mi=min(mi,a[i].x+a[i].y);
    sort(a+1,a+n+1,cmp);
    for (i=1;i<=n;i++) s[i]=s[i-1]+a[i].x;
    for (i=0;i<=n;i++)
    {
        if (s[i]<=m) ans=max(ans,i+(m-s[i])/mi*2);
    }
    printf("%lld\n",ans);
    return 0;
}
