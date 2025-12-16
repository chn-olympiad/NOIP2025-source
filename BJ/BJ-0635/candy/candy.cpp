#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,a[N],b[N],c[N],cur=1e18+5,d[N],ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        c[i]=a[i]+b[i];
        cur=min(cur,c[i]);
    }
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++){
        if(i)d[i]=a[i]+d[i-1];
        if(d[i]<=m)ans=max(ans,i+(m-d[i])/cur*2);
    }
    cout<<ans;
    return 0;
}
