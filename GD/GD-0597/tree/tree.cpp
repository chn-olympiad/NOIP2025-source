#include<algorithm> 
#include<iostream> 
#include<cstdio> 
#include<math.h> 
#include<string>
#include<queue>
#include<map>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=1e5+10;
const int M=1e3+10;
const int INF=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
int n,m,flag,T,ans;
int head[N],to[N],ne[N],id;
int d[N],val[N];
void add(int x,int y){
	to[++id]=y;
	ne[id]=head[x];
	head[x]=id;
}
void dfs(int x){
	if(head[x]==0){
		val[x]=1;
		ans+=val[x];
		return;
	}
	val[x]=0;
	for(int t=0,i=head[x];i;i=ne[i]){
		int y=to[i];
		d[y]=d[x]+1;
		dfs(y);
		val[x]=max(val[x],val[y]+1);
	}
	ans+=val[x];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>flag>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		d[1]=0;
		for(int x,i=1;i<n;i++){
			cin>>x;
			add(x,i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
