#include<bits/stdc++.h>
using namespace std;
const int Mod=998244353;
priority_queue<int>q;
long long dp[25],l,ans,c,T,n,m,sum;
struct RP{long long a,b,id;}p[5005];
bool A=1;
bool cmp(RP x,RP y){
	double o=x.a*1.0/x.b,p=y.a*1.0/y.b;
	return (o==p?(x.a==y.a?x.id<y.id:x.a>y.a):o>p);
}
bool dmp(RP x,RP y){return x.id<y.id;}
void dfs(long long x){
	if(x>n){
		long long u=m;
		ans=l=0;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;++i)for(int j=m;j>=p[i].b;--j)dp[j]=max(dp[j],dp[j-p[i].b]+p[i].a);
		for(int i=1;i<=m;++i)l=max(l,dp[i]);
		sort(p+1,p+1+n,cmp);
		for(int i=1;i<=n;++i)if(u>=p[i].b){
			u-=p[i].b;
			ans+=p[i].a;
		}
		sort(p+1,p+1+n,dmp);
		if(ans==l)sum++;
		return;
	}
	p[x].b=1;
	dfs(x+1);
	p[x].b=2;
	dfs(x+1);
}
int pow(int n){
	int sum=1;
	for(int i=1;i<=n;++i)sum=sum*2%Mod;
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>p[i].a;
			p[i].id=i;
			if(i>=2)A&=(p[i].a==p[i-1].a);
		}
		if(n<=10){
			sum=0;
			dfs(1);
			cout<<sum<<'\n';
		}else if(m==2*n-1)cout<<pow(n)-1<<'\n';
		else if(m==1)cout<<n<<'\n';
		else if(A)cout<<pow(n)<<'\n';
	}
	return 0;
}
