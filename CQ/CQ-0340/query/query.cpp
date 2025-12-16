#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=3e3+5;
int n,q,a[N],st[N][N],sum[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		for(int j=2;j<=n;j++){
			st[i][j]=-LLONG_MAX;
		}
		st[i][1]=a[i];
	}
	for(int l=1;l<=n;l++){
		for(int r=l+1;r<=n;r++){
			for(int i=l;i<=r;i++){
				st[i][r-l+1]=max(st[i][r-l+1],sum[r]-sum[l-1]);
			}
		}
	}
//	for(int i=1;i<=n;i++){
//		cout<<"i:"<<i<<' ';
//		for(int j=1;j<=n;j++){
//			cout<<st[i][j]<<' ';
//		}
//		cout<<'\n';
//	}
	cin>>q;
	while(q--){
		int l,r;
		unsigned long long ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			int maxn=-LLONG_MAX;
			for(int j=l;j<=r;j++){
				maxn=max(maxn,st[i][j]);
			}
//			cout<<maxn<<' ';
			maxn*=i;
			ans=(ans^maxn);
		}
		cout<<ans<<'\n';
		
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
