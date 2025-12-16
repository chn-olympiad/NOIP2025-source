#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005],s[100005];
long long t,ans,tmp;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        y[i]+=x[i];
    }
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    s[0]=0;
    t=y[1];
    for(int i=1;i<=n;i++){
        s[i]=x[i]+s[i-1];
    }
    ans=0;
    for(int j=n;j>=0;j--){
        tmp=(m-s[j])/t;
        ans=max(ans,j+tmp*2);
    }
    printf("%lld\n",ans);
    return 0;
}
