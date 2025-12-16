#include<bits/stdc++.h>
using namespace std;
long long a[5005],mx=0,cnt=0;
long long n,m,dp[5005][10005];
struct H{
	double w=0.0;
	int a;
	int i;
}d[5005],b[5005];
bool cmp(H x,H y){
	if(x.w!=y.w){
		return x.w>y.w;
	}
	else if(a[x.i]!=a[y.i]) return a[x.i]>a[y.i];
	else return x.i<y.i;
}
long long hdp(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j>=b[i].a){
				dp[i][j]=max(dp[i-1][j-b[i].a]+a[b[i].i],dp[i-1][j]);
			}
			else dp[i][j]=dp[i-1][j];
		}
	}
	return dp[n][m];
}
void f(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			b[i].w=d[i].w;
			b[i].i=d[i].i;
			b[i].a=d[i].a;
		}
		mx=hdp();
		//cout<<mx<<endl;
		sort(b+1,b+n+1,cmp);
		int l=1;
		double sm=m;
		long long sum=0;
		while(l<=n){
			if(sm>=b[l].a){
				sm-=b[l].a;
				sum+=a[b[l].i];
			}
			l++;
		}
		//cout<<sum<<endl;
		//cout<<endl;
		if(mx==sum) cnt++;
		return;
	}
	d[x].w=a[x]/1.0;
	d[x].a=1;
	f(x+1);
	d[x].w=a[x]/2.0;
	d[x].a=2;
	f(x+1);
}
void solve(){
	mx=0,cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		d[i].w=0;
		d[i].i=i;
	}
	if(n<=40){
		f(1);
		cout<<cnt%998244353<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	} 
	return 0;
}
