#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[100005],Q,L,R,k[100005],ans,g[100005],mod;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i]; g[i]=g[i-1]+a[i];
	}
	cin>>Q;
	while(Q--){
		cin>>L>>R; ans=0;
		for(int i=1;i<=n;i++){
			k[i]=-INT_MAX;
			for(int j=1;j<=i;j++){
				for(int p=max(j+L,i);p<=n;p++){
					if(p-j>R) break;
					if(p-j<L) continue;
					k[i]=max(k[i],g[p]-g[j-1]);
				}
			}
//			cout<<" > "<<i<<" "<<k[i]<<'\n';
		}
		for(int i=1;i<=n;i++){
			ans=ans^((i*k[i]));
//			cout<<" > "<<i<<" : "<<ans<<" : "<<((i*k[i]))<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
