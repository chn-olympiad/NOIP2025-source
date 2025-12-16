#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int INF=1e10;
const int mod=998244353;
void faster(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
struct node{
	int fz,fm,bh;
}ls[N];
int c,t;
int n,m;
int val[N];
int ans=0;
int cst[N];
bool cmp(node a,node b){
	double o1=a.fz*1.0/a.fm*1.0;
	double o2=b.fz*1.0/b.fm*1.0;
	if(o1==o2&&a.fz==b.fz) return a.bh<b.bh;
	else if(o1==o2) return a.fz>b.fz;
	else return o1>o2;
}
bool cmp1(node a,node b){
	return a.fz>b.fz;
}
void dfs(int now){
	if(now==n+1){
		int u=m;
		for(int i=1;i<=n;i++){
			ls[i]=(node){val[i],cst[i],i};
		}
		sort(ls+1,ls+n+1,cmp);
//		for(int i=1;i<=n;i++){
//			cout<<ls[i].fz<<' '<<ls[i].fm<<"\n";
//		}
		int anss=0;
		for(int i=1;i<=n;i++){
			if(u<ls[i].fm) continue;
			u-=ls[i].fm;
			anss+=ls[i].fz;
		}
		int maxans=0;
		sort(ls+1,ls+n+1,cmp1);
		u=m;
		for(int i=1;i<=n;i++){
			if(u<ls[i].fm) continue;
			u-=ls[i].fm;
			maxans+=ls[i].fz;
		}
//		cout<<anss<<' '<<maxans<<"\n";
//		cout<<"\n";
		ans+=(anss==maxans);
		return ;
	}
	cst[now]=1;
	dfs(now+1);
	cst[now]=2;
	dfs(now+1);
	return ;
}
signed main(){
	faster();
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) cin>>val[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
这**是背包 
难度应该是绿蓝紫紫吧 
*/

