#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int>pll;
const int mod=998244353;
int power(int a,int b){
	int ans=1;
	while(b){
		if(b%2)ans=(ans*a%mod)%mod;
		b/=2;
		a*=a%mod; 
	}
	return ans%mod;
}
struct node{
	int V,vul,id;
};
int n,m;
int a[5010];
int cnt=0;
int num[15];
int f[100];//DP数组
node temp[15];//check的中间数组 
bool comp(node l,node r){
	//vul/V>vul/V
	if(l.vul*r.V==r.vul*l.V){
		if(l.vul==r.vul){
			return l.id<r.id;
		}
		return l.vul>r.vul;
	}
	return l.vul*r.V>r.vul*l.V;
}
void check(){
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++){
		temp[i].id=i,temp[i].V=num[i],temp[i].vul=a[i];//V是体积,vul是价值 
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=temp[i].V;j--){
			f[j]=max(f[j],f[j-temp[i].V]+temp[i].vul);
		}
	}
	int flag=f[m];//找出最有解
	sort(temp+1,temp+1+n,comp);
	int sum=0,cost=m;
	for(int i=1;i<=n;i++){
		if(cost>=temp[i].V){
			sum+=temp[i].vul;
			cost-=temp[i].V;
		}
	}
	if(flag==sum)cnt=(cnt+1)%mod;
	return;
}
void dfs(int now){
	if(now==n+1){
		check();
		return;
	}
	num[now]=1;
	dfs(now+1);
	num[now]=2;
	dfs(now+1);
}
node ac[5010];//AC
int DP[5010];//AC
void AC(){
	for(int i=1;i<=n;i++){
		ac[i].id=i,ac[i].V=2,ac[i].vul=a[i];
	}
	memset(DP,0,sizeof DP);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=ac[i].V;j--){
			DP[j]=max(DP[j],DP[j-ac[i].V]+ac[i].vul);
		}
	}
	int flag=DP[m];
	sort(ac+1,ac+1+n,comp);
	int sum=0,cost=m;
	for(int i=1;i<=n;i++){
		if(cost>=ac[i].V){
			cost-=ac[i].V;
			sum+=ac[i].vul;
		}
	}
	int ans=power(2,n)%mod;
	if(flag==sum){
		printf("%lld\n",ans);
	}else{
		printf("%lld\n",(ans+mod-1)%mod);
	}
	return;
}
void work(){
	scanf("%lld%lld",&n,&m);
	bool is_A=1;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		if(i>1&&a[i]!=a[i-1])is_A=0;
	}
	if(is_A){
		printf("%lld\n",power(2,n));
		return;
	}
	if(n<=10){
		cnt=0;
		dfs(1);
		printf("%lld\n",cnt);
		return;
	}
	if(m==2*n-1){
		AC();
		return;
	}
	printf("%lld\n",power(2,n)%mod);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		work();
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
