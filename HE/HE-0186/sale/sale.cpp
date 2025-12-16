#include<bits/stdc++.h>
const int Mod = 998244353;
using namespace std;

long long c,T,n,m,cnt;
long long dp[1000001];
bool flag=1;

struct candy{
	long long a,w,id;
	double c;
}t[5005],o[5005];
bool cmp(candy x,candy y){
	if(x.c!=y.c)return x.c>y.c;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}

long long buy(long long m){
	for(int i=1;i<=n;i++)o[i]=t[i];
	sort(o+1,o+n+1,cmp);
	long long res=0;
	for(int i=1;i<=n;i++){
		if(o[i].w<=m){
			m-=o[i].w;
			res+=o[i].a;
		}
		if(m<=0)break;
	}
	while(res>=Mod)res-=Mod;
	return res;
}
void dfs(int k){
	if(k>n){
		fill(dp,dp+m+1,0);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=t[i].w;j--){
				dp[j]=max(dp[j],dp[j-t[i].w]+t[i].a);
			}
		}
		while(dp[m]>=Mod)dp[m]-=Mod;
		if(dp[m]==buy(m))cnt++;
		if(cnt>=Mod)cnt-=Mod;
		return ;
	}
	t[k].w=1;t[k].c=t[k].a*1.0;
	dfs(k+1);
	t[k].w=2;t[k].c=t[k].a*1.0/2;
	dfs(k+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cnt=0;flag=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>t[i].a;
			t[i].id=i;
			if(i>1 and t[i].a!=t[i-1].a)flag=0;
		}
		if(flag){
			printf("%lld\n",(long long)pow(2,n)%Mod);
			continue;
		}
		dfs(1);
		cout<<cnt<<'\n';
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
