#include<bits/stdc++.h>//2^n,20
using namespace std;
#define int long long
const int mod=998244353;
const int N=50;
int c,t;
array<int,2> xjb[N];
bool cmp(array<int,2> a,array<int,2> b){
	if((double)a[0]/(double)a[1]==(double)b[0]/(double)b[1]){
		return a[0]>b[0];
	}
	return (double)a[0]/(double)a[1]>(double)b[0]/(double)b[1];
}
int n,m,a[N],w[N];
int cnt=0;
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)
			xjb[i][0]=a[i],xjb[i][1]=w[i];
		sort(xjb+1,xjb+n+1,cmp);
		int ans1=0,mm=m;
		for(int i=1;i<=n&&mm;i++){
			if(mm<xjb[i][1]) continue;
			mm-=xjb[i][1];
			ans1+=xjb[i][0];
		}
		mm=m;
		int dp[N];
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++)
			for(int j=mm;j>=xjb[i][1];j--)
				dp[j]=max(dp[j],dp[j-xjb[i][1]]+xjb[i][0]);
		int ans2=0;
		for(int i=1;i<=mm;i++) ans2=max(ans2,dp[i]);
		if(ans1==ans2) cnt++;
		
//		for(int i=1;i<=n;i++) cout<<w[i]<<" ";
//		cout<<"\n";
//		cout<<ans1<<" "<<ans2<<"\n";
		
		return ;
	}
	w[x]=1;dfs(x+1);
	w[x]=2;dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		memset(a,0,sizeof a);
		memset(w,0,sizeof w);
		memset(xjb,0,sizeof xjb);
		for(int i=1;i<=n;i++) cin>>a[i];
		cnt=0;
		dfs(1);
		cout<<cnt<<"\n";
	}
	return 0;
}
/*
5 2
349819260 357654786 353737023 707474046 384461657

30
*/
