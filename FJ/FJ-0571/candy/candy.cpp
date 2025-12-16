#include<bits/stdc++.h>
using namespace std;
long long m;
const int N=1e5+5;
const int M=1e5+5;
int n,dp[M];
struct code{
	long long x,y;
}a[N];
long long mn=LONG_LONG_MAX;
bool cmp(code xx,code yy){
	return xx.x<yy.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	if(n<=1000&&m<=10000){
		for(int i=1;i<=n;++i){
			int xx,yy;
			cin>>xx>>yy;
			for(int j=xx+yy;j<=m;++j){
				dp[j]=max(dp[j],dp[j-xx-yy]+2);
			}
			for(int j=m;j>=xx;--j){
				dp[j]=max(dp[j],dp[j-xx]+1);
			}
		}
		cout<<dp[m];
		return 0;//65pts
	}
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	long long ans,k=m/mn;
	ans=k*2;
	m%=mn;
	sort(a+1,a+1+n,cmp);
	int i;
	for(i=2;i<=n;i+=2){
		if(a[i].x+a[i-1].x<mn&&k)--k,m+=mn-a[i].x-a[i-1].x;
		else break;
	}
	ans+=m/mn*2;
	m%=mn;
	long long ans1=ans,mm=m;
	for(int j=i-1;j<=n;++j){
		if(m>=a[j].x)m-=a[j].x,++ans;
		else break;
	}
	if(i>2&&a[i-2].x+mm>=mn)++ans1;
	ans=max(ans,ans1);
	cout<<ans;
	return 0;
}
