#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>
void read(T &x){x=0;ll f=1;char c=getchar();while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}while(isdigit(c)){x=(x<<3)+(x<<1)+c-48;c=getchar();}x*=f;}
template<typename T,typename ...Args>
void read(T &x,Args &...args){read(x);read(args...);}
template<typename T>
void write(T x){if(x<0){putchar('-');x=-x;}if(x>9)write(x/10);putchar((char)(x%10+48));}
template<typename T,typename ...Args>
void write(T x,Args ...args){write(x);if(sizeof...(args)){putchar(' ');write(args...);}}
const int N=1e5+5,inf=0x3f3f3f3f;
const ll lnf=0x3f3f3f3f3f3f3f3f;
ll n,m;
ll fa[N],du[N],sum[N],mp=lnf,ans,val[N],mex[N],cnt[N],dep[N];
struct node{
	ll to,nxt;
}e[N];
ll head[N],idx;
void add(ll x,ll y){
	e[++idx]={y,head[x]};
	head[x]=idx;
}
void dfs(ll x){
	for(ll i=head[x];~i;i=e[i].nxt){
		ll v=e[i].to;
		dep[e[i].to]=dep[i]++;
	}
}
void dfs2(ll x){
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	double tim=clock();
	ll t;
	read(t);
	while(t--){

		memset(du,0,sizeof du);
		memset(cnt,0,sizeof cnt);
		memset(val,0,sizeof val);
		memset(head,-1,sizeof head);
		idx=0;
		read(n,m);
		dep[1]=1;
		for(int i=2;i<=n;i++){
			read(fa[i]);
			du[fa[i]]++;
			add(fa[i],i);
		}
		dfs(1);
		queue<ll> q;
		for(int i=1;i<=n;i++)if(du[i]==0)q.push(i);
		while(!q.empty()){
			ll i=q.front();
			q.pop();
			cnt[i]++;
			if(val[fa[i]]>val[i]&&dep[fa[i]]*cnt[i]<val[i])val[1]+=val[i];
			else{
				cnt[fa[i]]+=cnt[i];
				val[fa[i]]=max(val[fa[i]],cnt[i]+val[i]);
			}
			
			du[fa[i]]--;
			if(!du[fa[i]])q.push(fa[i]);
		}
//		for(int i=1;i<=n;i++)cerr<<cnt[i]<<' ';
		write(val[1]+cnt[1]);
		putchar('\n');
	}
//	cerr<<'\n'<<"time:"<<clock()-tim<<'\n';
	return 0;
} 
