#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int maxn=3e3+3;
int a[maxn],sum[maxn],ans[maxn][maxn];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	memset(ans,-0x3f,sizeof(ans));
	for(int l=1;l<=n;l++){
		for(int r=1;r<=n;r++){
			for(int j=l;j<=r;j++){
				ans[j][r-l+1]=max(ans[j][r-l+1],sum[r]-sum[l-1]);
			}
		}
	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		ull out=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			int tmp=-4e18;
			for(int j=L;j<=R;j++){
				tmp=max(tmp,ans[i][j]);
			}
			out^=tmp*i;
		}
		cout<<out<<"\n";
	}
	return 0;
}
