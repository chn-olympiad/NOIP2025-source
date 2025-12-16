#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+7;
int n,flg;
ll a[N],b[N],c[N],s[N],m,ans;
void Files(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
}
int main(){
    Files();
    scanf("%d%lld",&n,&m),flg=1;
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]),c[i]=a[i]+b[i],flg&=(a[i]==b[i]);
    if(flg) sort(a+1,a+1+n),ans=m/a[1]*1ll,printf("%lld\n",ans);
    else{
        sort(a+1,a+1+n),sort(c+1,c+1+n);
        for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        for(int i=1;1ll*i*c[1]<=m;i++){
            int pos=upper_bound(s+1,s+1+n,1ll*(m-i*c[1]))-s-1;
            ans=max(ans,i*2ll+pos*1ll);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
