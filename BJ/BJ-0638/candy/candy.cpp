/*
//freopen("candy.in","r",stdin);
//freopen("candy.out","w",stdout);
//freopen("candy7.in","r",stdin);
//freopen("candy7.out","w",stdout);
ciallo~ lguid:923248
*/
#include<bits/stdc++.h>
#define N 200005
#define ll long long
#define mod 998244353
#define lowbit(x) (x&-x)
using namespace std;

ll m,ans;
ll n,x[N],y[N],xym=2e9+3,b[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",x+i,y+i);
        xym=min(x[i]+y[i],xym);
    }
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++){
        if(i)b[i]=b[i-1]+x[i];
        if(b[i]>m)break;
        ans=max(ans,((m-b[i])/xym)*2+i);
    }   
    printf("%lld\n",ans);
    return 0;
}