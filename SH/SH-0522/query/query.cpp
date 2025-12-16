#include <bits/stdc++.h>
#define int long long
using namespace std;
unsigned long long MOD=4611686018427387904;
int n,q;
int a[50010];
int sum[50010];
signed main( ){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	cin>>a[1];
	sum[1]=a[1];
	for(int i=2;i<=n;i++)
		cin>>a[i],sum[i]=(sum[i-1]+a[i]);
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		int maxn[50010]={ };
		for(int dis=l-1;dis<r;dis++){
			for(int st=1;st+dis<=n;st++){
				for(int i=st;i<=st+dis;i++)
					maxn[i]=max(maxn[i],sum[st+dis]-sum[i-1]);
			}
		}
		int k=maxn[1];
		for(int i=2;i<=n;i++){
			k=(k^i*(maxn[i]%MOD))%MOD;
		}
		cout<<k<<endl;
	}
	return 0;
}
