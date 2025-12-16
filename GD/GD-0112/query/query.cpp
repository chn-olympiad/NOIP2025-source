#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
const int mod=998244353;
int n,m,a[3100],d[3100][3100],ans,q,sum[maxn];
void work(){
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
//	for (int i=1;i<=n;i++)
//		for (int j=1;j<=n;j++)d[i][j]=-1e18;
//	for (int i=1;i<=n;i++){
//		int tmp=1e18;
//		for (int j=i;j<=n;j++){
//			tmp=min(tmp,sum[j-1]);
//			d[i][j]=tmp;
//		}
//	}
	cin>>q;
	while (q--){
		int l,r;
		cin>>l>>r;
		unsigned int ans=0;
		for (int i=1;i<=n;i++){
			int tmp=-1e18;
			for (int j=i;j<=n;j++){
				for (int k=max(j+1-r,1ll);k<=min(j+1-l,i);k++){
//					k<=
//					if (j-k+1>=l&&j-k+1<=r)
					tmp=max(tmp,sum[j]-sum[k-1]);
				}
//				if (j>=r)
//				tmp=max(tmp,sum[j]-d[max(j+1-r,1ll)][min(j+1-l,i)]);
			}
//			cout<<tmp<<'\n';
			unsigned int s=i*tmp;
//			cout<<s<<'\n';
			ans^=s;
		}
		cout<<ans<<'\n';	
	}
	return ;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t=1;
//	cin>>t;
	while (t--){
		work();
	}
	return 0;
} 
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
