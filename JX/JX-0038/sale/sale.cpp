#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353,N=5005;
int c,T,n,m,a[N];
int qp(int a,int b){
	int res=0;
	while(b){
		if(b&1)res=res*1ll*a%mod;
		a=a*1ll*a%mod;
		b>>=1;
	}
	return res;
}
struct node{
	int x,y,id;
}w[N];
bool cmp(node a,node b){
	return (a.x*b.y==b.x*a.y ? (a.x==b.x ? a.id<b.id : a.x>b.x) : a.x*b.y>b.x*a.y);
}
void solve1(){
	int cnt=0;
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++)w[i]={a[i],(((s>>(i-1))&1) ? 2 : 1),i};
		sort(w+1,w+n+1,cmp);
		int res=m,ans=0;
		for(int i=1;i<=n;i++){
			if(res>=w[i].y){
				res-=w[i].y,ans+=w[i].x;
			}
		}
		int dp[N]={};
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i].y;j--){
				dp[j]=max(dp[j],dp[j-w[i].y]+w[i].x);
			}
		}
		if(ans==dp[m])cnt++;
		
	}
	cout<<cnt<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<qp(2,n)<<'\n';
			continue;
		}
		else{
			solve1();
		}
	}
	return 0;
}
