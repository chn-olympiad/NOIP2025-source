#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+5;
int n;
ll a[N],b[N],ans,res[N],c[N],m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //freopen("input.in","r",stdin);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    scanf("%lld%lld",&a[i],&b[i]),c[i]=a[i]+b[i];
    sort(c+1,c+n+1);sort(a+1,a+n+1);
    ans=m/c[1]*2;
    for(int i=1;i<=n;i++){
        res[i]=res[i-1]+a[i];
        if(res[i]<=m)ans=max(ans,(m-res[i])/c[1]*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}