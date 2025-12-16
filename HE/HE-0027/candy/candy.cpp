#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,dp[N],mn=2e18;
struct node{int val1,val2,sum;}a[N];
inline int in(){
    int f=1,k=0;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') k=(k<<3)+(k<<1)+c-'0',c=getchar();
    return f*k;
}
inline bool operator<(node a,node b){
    return a.val1<b.val1;
}
signed main(){
    // freopen("1.in","r",stdin);freopen("1.out","w",stdout);
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    n=in(),m=in();
    for(int i=1;i<=n;i++) a[i].val1=in(),a[i].val2=in(),a[i].sum=a[i].val1+a[i].val2,mn=min(mn,a[i].sum);
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)
    dp[i]=a[i].val1+dp[i-1];
    int ans=0;
    for(int i=0;i<=n;i++)
    {
        if(dp[i]>m) break;
        ans=max(ans,i+(m-dp[i])/mn*2);
    }
    printf("%lld\n",ans);
    return 0;
}