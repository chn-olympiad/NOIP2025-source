#include<bits/stdc++.h> 
using namespace std;
int n,a[3005],m;
long long dp[3005][3005],q[3005];
unsigned long long p;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],q[i]=q[i-1]+a[i];
	for(int i=1;i<=n;++i)for(int j=1;j<=n;++j)dp[i][j]=-1e9;
	for(int i=1;i<=n;++i){
		int l=1,r=i;
		long long sum=q[r]-q[l-1];
		while(r<=n){
			for(int j=l;j<=r;++j)dp[j][i]=max(dp[j][i],sum);
			r++;
			sum=sum-a[l]+a[r];
			l++;
		}
	}
	cin>>m;
	for(int i=1,l,r;i<=m;++i){
		cin>>l>>r;
		p=0;
		for(int j=1;j<=n;++j){
			long long d=-1e9;
			for(int k=l;k<=r;++k)d=max(d,dp[j][k]);
			p^=d*j;
		}
		cout<<p<<'\n';
	}
	return 0;
}/*
#include<bits/stdc++.h> 
using namespace std;
int n,a[50005],m,l[1100],r[1100],L,R;
long long dp[50005][3005],q[50005];
unsigned long long p;
int main(){
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],q[i]=q[i-1]+a[i];
	cin>>m;
	L=n;
	for(int i=1;i<=m;++i)cin>>l[i]>>r[i],L=min(L,l[i]),R=max(R,r[i]);
	for(int i=1;i<=n;++i)for(int j=1;j<=n;++j)dp[i][j]=-1e9;
	for(int i=L;i<=R;++i){
		int l=1,r=i;
		long long sum=q[r]-q[l-1];
		while(r<=n){
			for(int j=l;j<=r;++j)dp[j][i]=max(dp[j][i],sum);
			r++;
			sum=sum-a[l]+a[r];
			l++;
		}
	}
//	for(int i=1;i<=n;++i){
//		for(int j=1;j<=n;++j)cerr<<dp[i][j]<<' ';
//		cerr<<'\n';
//	}//OK
	for(int i=1;i<=m;++i){
		p=0;
		for(int j=1;j<=n;++j){
			long long d=-1e9;
			for(int k=l[i];k<=r[i];++k)d=max(d,dp[j][k]);
			p^=d*j;
		}
		cout<<p<<'\n';
	}
	return 0;
}
*/
