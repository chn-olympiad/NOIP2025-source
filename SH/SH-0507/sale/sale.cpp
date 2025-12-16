#include<bits/stdc++.h>
using namespace std;

const int N=5e3+5,md=998244353;
long long c,t,n,m,ans;
struct node{
	long long a,w,id;
}f[N];
bool tepan1=1;
long long dp[N];

bool cmp(node i,node j){
	if((double)i.a/(double)i.w==(double)j.a/(double)j.w){
		if(i.a==j.a) return i.id<j.id;
		return i.a>j.a;
	}
	return (double)i.a/(double)i.w>(double)j.a/(double)j.w;
}
void check(){
	node tmp[15];
	for(int i=1;i<=n;i++){
		tmp[i]=f[i];
	}
	int r=0,m_1=m;
	int exp=0,m_2=m;
	sort(tmp+1,tmp+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m_1>=tmp[i].w){
			m_1-=tmp[i].w;
			r+=tmp[i].a;
		}
	}
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=tmp[i].w;j--){
			dp[j]=max(dp[j],dp[j-tmp[i].w]+tmp[i].a);
		}
	}
	exp=dp[m];
	if(r==exp){
		ans=(ans+1)%md;
	}
	return ;
}
void dfs(int i){
	if(i==n+1){
		check();
		return ;
	}
	f[i].w=1;
	dfs(i+1);
	f[i].w=2;
	dfs(i+1);
	return ;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			f[i]={0,0,0};
			cin>>f[i].a;
			if(f[i].a!=f[i-1].a) tepan1=0;
			f[i].id=i;
		}
		if(n<=10){
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		else if(tepan1==1 or m==2*n-1 or m==2){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%md;
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}
