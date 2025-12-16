#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MN=1e5+115;
const int mod=998244353;
int n, m, a[MN], ans=0;
void Read(){
	cin>>n>>m; ans=0;
	for(int i=1; i<=n; ++i) cin>>a[i];
	return;
}
int tmp[MN];
struct Node{
	int xjb, org, w;
	bool operator <(const Node &o)const{
		if(xjb==o.xjb) return org>o.org;
		return xjb>o.xjb;
	}
}node[MN]; 
int dp[MN];
void dfs(int pos){
	if(pos>n){
		for(int i=1; i<=n; ++i) node[i].xjb=0;
		for(int i=1; i<=n; ++i) node[i].w=0;
		for(int i=1; i<=n; ++i) node[i].org=0;
		for(int i=1; i<=n; ++i){
			if(tmp[i]==2) node[i]=(Node){a[i],a[i],2};
			else node[i]=(Node){a[i]*2,a[i],1};
		}
		sort(node+1,node+n+1);
		int res=m, ansme=0, ansreal=0;
		for(int i=1; i<=n; ++i){
			if(res>=node[i].w){
				res-=node[i].w;
				ansme+=node[i].org;
			}
		}
		for(int i=0; i<=m; ++i) dp[i]=-0x3f3f3f3f;
		dp[0]=0;
		for(int i=1; i<=n; ++i){
			for(int j=m; j>=tmp[i]; --j){
				dp[j]=max(dp[j],dp[j-tmp[i]]+a[i]);
			}
		}
		for(int i=0; i<=m; ++i) ansreal=max(ansreal,dp[i]);
		ans+=(ansme==ansreal);
		return;
	}
	tmp[pos]=1;
	dfs(pos+1);
	tmp[pos]=2;
	dfs(pos+1);
	return;
}
void SolveBrute(){
	dfs(1);
	cout<<ans<<'\n';
	return;
}
int quick_power(int a, int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod; b>>=1;
	}
	return res;
}
void SolveA(){
	cout<<quick_power(2,n)<<'\n';
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int baibaishafeng, T;
	cin>>baibaishafeng>>T;
	while(T--){
		Read();
		if(n<=10) SolveBrute();
		else{
			SolveA();
		}
	}
	return 0;
}
/*
开始默写 kards 金曲 

回家第一件事
打卡卡兹竞技场
一百五十金币一次
我非常癫狂
德国主国法国盟国
三张撤退坦克
还有俯冲懵逼哥
谁能如何我
正在寻找敌人
wc完蛋
是gc的美芬
起手 131 伏击
这把也许有的办
希望对面手牌烂
什么 t26 466 还有蓝灰师
硬头皮交换至后期
我还有俾斯麦兜底
什么惩戒逃离斩杀线
gc的激怒
gc的美芬
gc的冰岛人 
*/
