#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=5e3+5,P=998244353;
int C,Case,n,m;
struct node{
	ll v,id;
	bool operator<(const node &x)const{
		if(v!=x.v)return v>x.v;
		return id<x.id;
	}
}a[MAXN];
inline ll Pow(int n,int m){
	if(m<0)return 0;
	if(m==0)return 1;
	if(m==1)return n;
	ll tmp=Pow(n,m/2);
	return tmp*tmp%P*(m&1?n:1);
}
struct subtask1{
	int ans=0;
	bool vis[MAXN];
	struct node1{
		int id,w;
		ll a;
		double v;
		bool operator<(const node1 &x)const{
			if(v!=x.v)return v>x.v;
			if(a!=x.a)return a>x.a;
			return id<x.id;
		}
	};
	inline void check(){
		node1 num[15];
		for(int i=1;i<=n;i++){
			num[i].a=a[i].v,num[i].id=a[i].id,num[i].v=1.0*a[i].v/(vis[i]+1),num[i].w=vis[i]+1;
		}
		sort(num+1,num+1+n);
		ll sum=0,wei=m;
		for(int i=1;i<=n;i++){
			if(wei>=num[i].w){
				sum+=num[i].a;
				wei-=num[i].w;
			}
		}
		ll dp[35];
		memset(dp,0,sizeof dp);
		wei=m;
		for(int i=1;i<=n;i++){
			for(int j=wei;j>=num[i].w;j--){
				dp[j]=max(dp[j],1ll*dp[j-num[i].w]+num[i].a);
			}
		}
		if(sum==dp[wei])ans++;
	}
	inline void dfs(int pos){
		if(pos>n){
			check();
			return;
		}
		vis[pos]=0;
		dfs(pos+1);
		vis[pos]=1;
		dfs(pos+1);
		vis[pos]=0;
	}
};
bool A=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>Case;
	while(Case--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;a[i].id=i;
			if(i<n&&a[i].v!=a[i+1].v)A=0;
		}
		sort(a+1,a+1+n);
		if(C==18){
			cout<<Pow(2,n)%P<<'\n';
		}else if(m==2){
			ll ans=Pow(2,n);
			ll sum=0;
			for(int i=2;i<=n;i++){
				if(a[i].v*2>a[1].v)sum++;
				for(int j=i+1;j<=n;j++){
					 if(a[i].v*2>a[1].v&&a[i].v+a[j].v<a[1].v){
					 	sum=(sum+Pow(2,n-j))%P;
					 }
				}
			}
			cout<<(ans-sum+P)%P<<'\n';
		}else if(C<=5){
			subtask1 s;
			s.dfs(1);
			cout<<s.ans%P<<'\n';
		}
	}
}
/*
0 1
3 2
1 3 5
*/
