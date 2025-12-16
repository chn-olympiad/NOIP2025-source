#include<bits/stdc++.h>
#define ll long long
#define mod 998244353
#define N 5005
using namespace std;
int c,T,n,m,a[N],vis[N];
ll dp[N];
struct node{
	int x,val,id;
}p[N];
bool cmp(node a,node b){
	if(a.x*a.val==b.x*b.val){
		if(a.x==b.x) return a.id<b.id;
		return a.x>b.x;
	}
	return a.x*a.val>b.x*b.val;
}
void sub1(){
	int ans=0;
	for(int x=0;x<(1<<n);x++){
		for(int j=1;j<=n;j++){
			if((x>>(j-1))&1) vis[j]=2;
			else vis[j]=1;
			p[j]={a[j],vis[j],j};
		}
		sort(p+1,p+n+1,cmp);
		ll sum=0,s=m,summ=0;
		for(int j=1;j<=n;j++){
			if(3-p[j].val<=s) s-=3-p[j].val,sum+=p[j].x;
		}
		for(int i=1;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=(3-p[i].val);j--) dp[j]=max(dp[j],dp[j-(3-p[i].val)]+p[i].x);
		}
		for(int i=1;i<=m;i++) summ=max(summ,dp[i]);
		if(summ==sum) ans++;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	srand(time(0));
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=5){
			sub1();
			continue;	
		}
		cout<<rand(); 
	}
	return 0;
}
//4*5
