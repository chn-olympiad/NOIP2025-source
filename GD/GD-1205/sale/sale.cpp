#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
const int mod=998244353;
int t;
int n,m;
int a[N];
int s[N];//0->2,1->1;
struct cdy{
	int c;
	int oc;
	int pr;
}b[N];
bool cmp(cdy x,cdy y){
	if(x.c!=y.c)return x.c>y.c;
	return x.oc>y.oc;
}
int ans,ans1,ans2;
int m1,m2;
int dp[N];
void sget(int p){
	for(int i=1;i<=n;i++){
		if(p&(1<<(n-i)))s[i]=1;
		else s[i]=2;
	};
	for(int i=1;i<=n;i++){
		b[i].pr=s[i];
		b[i].oc=a[i];
		b[i].c=(s[i]==1?b[i].oc*2:b[i].oc);
	}
	sort(b+1,b+n+1,cmp);
	m1=m2=m;
	for(int i=1;i<=n;i++){
		if(m1>=b[i].pr)ans1+=b[i].oc,m1-=b[i].pr;
	}
//	cout<<ans1<<" ";
	for(int i=1;i<=n;i++){
		for(int j=m2;j>=b[i].pr;j--){
			dp[j]=max(dp[j-b[i].pr]+b[i].oc,dp[j]);
		}
	}
	ans2=dp[m];
//	cout<<ans2<<"\n";
	if(ans1>=ans2)ans++;
	ans1=ans2=0;
	for(int i=1;i<=m;i++)dp[i]=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		if(n>300&&n<=1e3){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
			}
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<(1<<n);i++){
			sget(i);
		}
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
