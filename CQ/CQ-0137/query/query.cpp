#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50010],sum[50010];
int maxn[50010];
signed main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;cin>>q;
	while(q--){
		memset(maxn,0xc0,sizeof(maxn));
		int L,R;cin>>L>>R;
		for(int i=L;i<=R;i++){
			for(int j=i;j<=n;j++){
				int x=sum[j]-sum[j-i];
				for(int k=j-i+1;k<=j;k++){
					maxn[k]=max(maxn[k],x);
				}
			}
		}
		unsigned int ans=0;
		for(int i=1;i<=n;i++){
			ans^=(unsigned int)i*maxn[i];
		}cout<<ans<<"\n";
	}
	return 0;
}

