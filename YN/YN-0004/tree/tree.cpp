#include<bits/stdc++.h>
#define INF 1e18
#define int long long
typedef long long ll;
using namespace std;
const int N=2e5+5;
int n,m,a[N],b[N];
signed main(){
	//NOI2026 RP++
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
    int minn=INF;
    for(int i=1;i<=n;i++){
        if(a[i]+b[i]<minn) minn=a[i]+b[i];
    }
    int cnt=m/minn; cnt*=2;
    sort(a+1,a+n+1);
    int ans=cnt,pre=0;
    for(int i=1;i<=n;i++){
        pre+=a[i];
        int qaq=(m-pre)/minn;
        ans=max(ans,qaq*2+i);
    }
    printf("%lld",ans);
    return 0;
}
