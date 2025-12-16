#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=10000;
struct node{
	int w;
	double hzc;
	int sum;
	int zxs;//zxsÔ­¼Û 
}s[N][20];
long long sum[N];
int cnt;
int a[N];
bool cmp(const node &t1,const node &t2){
	if(t2.hzc==t1.hzc)return t1.zxs>t2.zxs;
	return t1.hzc>t2.hzc;
}
int n,m;
void pre(){
	for(int i=0; i<(1<<n); i++){
		sum[i]=0;
		int I=i;
//		cout<<i<<":\n";
		for(int j=1; j<=n; j++){
			if(I&1){
				s[i][j].w=2;
				s[i][j].hzc=a[j]/2.0;
				s[i][j].zxs=a[j];
			}
			else{
				s[i][j].w=1;
				s[i][j].hzc=a[j];
				s[i][j].zxs=a[j];
			}
//			cout<<s[i][j].w<<" "<<s[i][j].hzc<<" "<<s[i][j].zxs<<'\n';
			I>>=1;
		}
		sort(s[i]+1,s[i]+1+n,cmp);
	}
}
long long maxn=0;
void dfs(int id,int now,int k,long long num){
//	cout<<id<<" "<<now<<" "<<num<<" "<<s[id][now].w<<" "<<s[id][now].zxs<<" "<<k<<'\n';
	if(now>n){
		maxn=max(maxn,num);
		return ;
	}
	if(k>=s[id][now].w){
//		cout<<id<<" "<<now<<" "<<num<<" "<<s[id][now].w<<" "<<s[id][now].zxs<<" "<<k<<'\n';
		dfs(id,now+1,k-s[id][now].w,num+s[id][now].zxs);
	}
	dfs(id,now+1,k,num);
}
void work(){
	int ans=0;
	int x=m;
	for(int i=0; i<(1<<n); i++){
//		cout<<i<<":\n";
		x=m;
		for(int j=1; j<=n; j++){
//			cout<<x<<" "<<s[i][j].w<<" "<<s[i][j].hzc<<" "<<s[i][j].zxs<<'\n';
			if(x>=s[i][j].w){
				x-=s[i][j].w;
				sum[i]+=s[i][j].zxs;
			}
		}
//		cout<<sum[i]<<'\n';
	}
	for(int i=0; i<(1<<n); i++){
		maxn=0;
		dfs(i,1,m,0);
//		cout<<sum[i]<<" "<<maxn<<'\n';
		if(sum[i]==maxn) ans++,ans%=mod;
	}
	cout<<ans<<'\n';
}
void solve(){
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	pre();
	work();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/
