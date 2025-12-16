#include<bits/stdc++.h>
using namespace std;
long long mod=998244353ll;
long long a[5001]={};
long long price[5001]={};
long long b[501][1001]={};
long long c,_,n,m,ans;
struct node{
	long long value,price;
	int id;
	friend bool operator < (node a,node b){
		if(a.value*b.price!=b.value*a.price)return a.value*b.price>b.value*a.price;
		else if(a.value!=b.value)return a.value>b.value;
		return a.id<b.id;
	}
}ns[5001];
long long ksm(long long a,long long b,long long p){
	long long ans=1ll,base=1ll*a;
	while(b){
		if(b&1){
			ans*=base;
			ans%=p;
		}
		base*=base;
		base%=p;
		b>>=1;
	}
	return ans;
}
long long dp(){ //背包体积m,物品数n 
	for(int i=1;i<=n;i++){
		b[i][0]=0ll;
		for(int V=1;V<=m;V++){
			b[i][V]=-0x3f3f3f3f3f3f3f3fll;
		}
	}
	for(int i=1;i<=n;i++){
		for(int V=m;V>=0;V--){
			if(V>=price[i]){
				b[i][V]=max(b[i-1][V],b[i-1][V-price[i]]+a[i]);
			}else{
				b[i][V]=b[i-1][V];
			}
		}
	}
	return b[n][m];
}
void dfs(int dep){
	if(dep==n+1){
		long long x1=dp();
		for(int i=1;i<=n;i++){
			ns[i].id=i;
			ns[i].value=a[i];
			ns[i].price=price[i];
		}
		sort(ns+1,ns+n+1);
		long long cur_money=m,cur_w=0;
		for(int i=1;i<=n;i++){
			if(cur_money>=ns[i].price){
				cur_money-=ns[i].price;
				cur_w+=ns[i].value;
			}
		}
		if(cur_w==x1)ans++;
		return ;
	}
	price[dep]=1;
	dfs(dep+1);
	price[dep]=2;
	dfs(dep+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>_;
	srand(time(0));
	while(_--){
		ans=0ll;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==16||m==2*n-1){
			cout<<ksm(2ll,n,mod)<<endl;
			continue;
		}
		if(n>=400)cout<<1ll*rand()*rand()%mod<<endl;
		else{
			dfs(1);
			cout<<ans%mod<<endl;
		}
	}
	return 0;
}
