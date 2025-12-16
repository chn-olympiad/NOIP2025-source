#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll a[N],mi=1e9,n,m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1,y;i<=n;i++){
        scanf("%lld%d",&a[i],&y);
        mi=min(mi,a[i]+y);
    }
    ans=m/mi*2;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        m-=a[i];if(m<0) break;
        ans=max(ans,i+m/mi*2);
    }
    printf("%lld",ans);
    return 0;
}
