#include<bits/stdc++.h>
#define F(i,a,b) for(ll i=a;i<=b;i++)
#define R(i,a,b) for(ll i=a;i>=b;i--)
using namespace std;
typedef long long ll;
const ll N=1e6+7;
ll t,n,fa[N],cnt,head[N],ans,val[N],tot,sum;
bool a[1007][1007];
struct edge{
	ll nxt,to;
	edge(ll _nxt=0,ll _to=0){
		nxt=_nxt,to=_to;
	}
}e[N];
inline void add_edge(ll from,ll to){
	e[++cnt]=edge(head[from],to);
	head[from]=cnt;
}
inline void dfs2(ll now,ll f){
	for(int i=head[now];i;i=e[i].nxt){
		if(e[i].to==f) continue;
		dfs2(e[i].to,now);
		F(j,0,n+1){
			a[now][j]|=a[e[i].to][j];
		}
	}
	a[now][val[now]]=true;
	F(i,0,n+1){
		if(!a[now][i]){
			sum+=i;
			break;
		}
	}
}
inline void dfs(ll now){
	if(now==n+1){
		sum=0;
		F(i,0,n+1){
			F(j,0,n+1){
				a[i][j]=0;
			}
		}
		dfs2(1,0);
		ans=max(ans,sum);
		return ;
	}
	F(i,0,n){
		val[now]=i;
		dfs(now+1);
		val[now]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ll h;
		cin>>n>>h;
		F(i,2,n) cin>>fa[i],add_edge(i,fa[i]),add_edge(fa[i],i);
		if(h!=2){
			dfs(1);
			cout<<ans<<"\n";
		}
		else{
			cout<<n+1<<"\n";
		}
		F(i,1,cnt){
			e[i].nxt=e[i].to=0;
		}
		F(i,1,n) fa[i]=0,head[i]=0;
		cnt=0;
	}
	return 0;
}
