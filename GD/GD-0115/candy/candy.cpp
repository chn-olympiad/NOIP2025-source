#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
#define LL long long
const int N=1e6+10;
int n,a[N],b[N],mn;
LL m,ans,s[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m),mn=2e9;
    for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]),s[i]=a[i],mn=min(mn,a[i]+b[i]);
    sort(s+1,s+n+1);
    for(int i=1;i<=n;i++) s[i]+=s[i-1];
    for(int i=0;i<=n;i++) ans=max(ans,i+(m-s[i])/mn*2);
    printf("%lld",ans);
}
