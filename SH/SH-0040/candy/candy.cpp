#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,d;
ll m,ans;
ll ar[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    d=2147483600;
    for(int i=1;i<=n;i++){
        int x,y;
        scanf("%d%d",&x,&y);
        d=min(d,x+y);ar[i]=x;
    }
    sort(ar+1,ar+n+1);
    for(int i=0;i<=n;i++){
        ar[i+1]+=ar[i];
        if(m>ar[i])ans=max(ans,(m-ar[i])/d*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}