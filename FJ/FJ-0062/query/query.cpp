#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],m;
int qz[50005];
int ans[50005][500];
__int128 p=1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=64;i++)p*=2;
//	cout<<(int)(1000^-1%p);
	for(int i=1;i<=n;i++)cin>>a[i],qz[i]=qz[i-1]+a[i];
	for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)ans[i][j]=-100000000000;
	for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)for(int k=max(1ll,i-j+1);k<=i&&k+j-1<=n;k++)ans[i][j]=max(ans[i][j],qz[k+j-1]-qz[k-1]);
	cin>>m;
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=n;j++){
//			cout<<ans[i][j]<<" ";
//		}
//		cout<<'\n';
//	}
	for(int i=1;i<=m;i++){
		int F,L;
		__int128 nans=0;
		cin>>F>>L;
		for(__int128 j=1;j<=n;j++){
			int maxx=0;
			for(int k=F;k<=L;k++)maxx=max(maxx,ans[j][k]);
			nans=(nans^(((__int128)(j*maxx))%p));
		}
		cout<<(long long)nans<<'\n';
	}
	return 0;
}
