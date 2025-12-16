#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define down(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll,ll> pll;
const ll INF=1e15;
const ull BASE=240441620163;
void file(){
     freopen("tree.in","r",stdin);
     freopen("tree.out","w",stdout);
}
const ll N=16009;
ll T;
ll n,depth,p[N];
struct Edge{
	ll to,nxt;
}e[N];
ll hd[N],nE=0;
ll x[N],cnt=0,ans=-INF;
void init(){
	rep(i,1,10009)hd[i]=0;
	nE=0;
	cnt=0,ans=-INF;
}
//多测不清空，爆零两行泪
void addedge(ll u,ll v){
	e[++nE]=(Edge){v,hd[u]};
	hd[u]=nE;
} 
void input(){
	cin>>n>>depth;
	rep(i,2,n){
		cin>>p[i];
		addedge(p[i],i);
	}
}
bitset<10> dfs_tree(ll u){
//	if(x[1]==4&&x[2]==3&&x[3]==1&&x[4]==2&&x[5]==0&&x[6]==1&&x[7]==0)cout<<u<<endl;
	bitset<10> status=0,q;
	for(int i=hd[u];i;i=e[i].nxt){
		ll v=e[i].to;
		q=dfs_tree(v);
		status=(status|q);
	}
	status[x[u]]=1;
//	if(x[1]==4&&x[2]==3&&x[3]==1&&x[4]==2&&x[5]==0&&x[6]==1&&x[7]==0)rep(i,0,10)cout<<status[i];
//	if(x[1]==4&&x[2]==3&&x[3]==1&&x[4]==2&&x[5]==0&&x[6]==1&&x[7]==0)cout<<endl;
	rep(i,0,10)if(status[i]==0){cnt+=i;
//	if(x[1]==4&&x[2]==3&&x[3]==1&&x[4]==2&&x[5]==0&&x[6]==1&&x[7]==0)cout<<u<<" "<<i<<endl;
	 break;}
	return status;
}
void dfs_BF(ll now){
	if(now==n+1){
		cnt=0;
		dfs_tree(1);
//		cout<<cnt<<endl;
		ans=max(ans,cnt);
		return;
	}
	rep(i,0,n-1)x[now]=i,dfs_BF(now+1);
}
void solveBF(){
	dfs_BF(1);
	cout<<ans<<endl;
}
int main(){
	file();
	cin>>T;
	rep(i,1,T){
		init();
		input();
		solveBF();
	}
	return 0;
}

