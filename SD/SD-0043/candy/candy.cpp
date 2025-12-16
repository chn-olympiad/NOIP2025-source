#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=200005;
int n,m,ans;
struct node{
	int val,id;
}a[N];
bool cmp(node A,node B){
	return A.val<B.val;
}
int dp[10005];
int x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		a[i]={x[i]*2,i};
		a[i+n]={x[i]+y[i],i+n};
	}
	if(n<=1000&&m<=10000){
		for(int i=1;i<=n;++i){
			for(int j=m;j>=x[i];--j){
				dp[j]=max(dp[j],dp[j-x[i]]+1);
			}
			for(int j=x[i]+y[i];j<=m;++j){
				dp[j]=max(dp[j],dp[j-x[i]-y[i]]+2);
			}
		}
		for(int i=1;i<=m;++i) {
			ans=max(ans,dp[i]);
		}
		cout<<ans;
		return 0;
	}
	sort(a+1,a+1+2*n,cmp);
	int mxi=0,mm=2*n;
	for(int i=1;i<=2*n;++i){
		if(a[i].id>n&&!mxi) mxi=i;
		if(a[i].id<=n&&mxi) {mm=i;break;}
	}
	int s=0;
	ans=m/a[mxi].val*2;
	int cnt=0;
	for(int i=1;i<=mm;++i){
		if(a[i].id>n&&i!=mxi) continue;
		if(a[i].id<=n){
			s+=a[i].val/2;
			++cnt;
			ans=max(ans,(m-s)/a[mxi].val*2+cnt); 
		}	
	}
	cout<<ans;
	return 0;
}

