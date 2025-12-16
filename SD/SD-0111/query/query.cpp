#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int a[N];
ll sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;++i){
			ll mx=-1e18;
			for(int len=l;len<=r;++len){
				for(int j=max(i-len+1,1);j<=min(n-len+1,i);++j){
					mx=max(mx,sum[j+len-1]-sum[j-1]);
				}
			}
			ull mxx=mx*i;
			ans^=mxx;
		}
		cout<<ans<<endl;
	}
	return 0;
}
