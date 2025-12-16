#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e4+5,mod=998244353;
int c,T,n,m,a[N],cc[N],dp[N<<1],ans;

struct node{
	int a,c,id;
}itm[N];

int solve1(){
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=cc[i];j--){
			dp[j]=max(dp[j],dp[j-cc[i]]+a[i]);
		}
	}
	int res=0;
	for(int i=1;i<=m;i++)res=max(res,dp[i]);
	return res;
}

int solve2(int m){
	for(int i=1;i<=n;i++)itm[i].a=a[i],itm[i].c=cc[i],itm[i].id=i;
	sort(itm+1,itm+n+1,[](node a,node b)->bool{
		return (a.a*b.c==b.a*a.c)?(a.a==b.a?a.id<b.id:a.a>b.a):(a.a*b.c>b.a*a.c);
	});
	int res=0;
	for(int i=1;i<=n;i++){
		if(m>=itm[i].c)m-=itm[i].c,res+=itm[i].a;
	}
	return res;
}

void calc(int cur){
	if(cur>n){
		int s1=solve1(),s2=solve2(m);
			// for(int i=1;i<=n;i++)cout<<cc[i]<<' ';cout<<'\n';
			// cout<<s1<<' '<<s2<<'\n';
		if(s1==s2){
			ans++;
		}
		return;
	}
	cc[cur]=1;
	calc(cur+1);
	cc[cur]=2;
	calc(cur+1);
}

int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		calc(1);
		cout<<ans<<'\n';
	}
	return 0;
}
// AFO