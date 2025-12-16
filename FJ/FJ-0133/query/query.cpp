#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const ll N=3e3+10,mod=998244353;
int a[N];
ll pre[N],suf[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;++i)scanf("%d",&a[i]);
	int q;
	for(cin>>q;q;--q){
		int l,r;
		ull ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;++i){
			for(int j=i;j<=n;++j)suf[j-i+1]=suf[j-i]+a[j];
			for(int j=i;j;--j)pre[i-j+1]=pre[i-j]+a[j];
			ll maxn=-1e18;
			for(int j=1;j<=n-i+1;++j)
				for(int k=1;k<=i+1&&j+k-1<=r;++k){
					if(j+k-1>=l)maxn=max(suf[j]+pre[k]-a[i],maxn);
				}
			ans^=maxn*i;
		}
		printf("%llu\n",ans);
	}
}