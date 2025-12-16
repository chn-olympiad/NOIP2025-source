#include<iostream>
#define int long long
using namespace std;
const int N=8e3+5;
int T,n,m,tot,ans,res;
int head[N],ver[N],Next[N],Size[N],a[N],app[N];

void add(int x,int y){
	ver[++tot]=y,Next[tot]=head[x],head[x]=tot;
}

void dfs(int x){
	Size[x]=1;
	for(int i=head[x];i;i=Next[i]){
		int y=ver[i];
		dfs(y);
		Size[x]+=Size[y];
	}
}

void calc(int x){
	app[x]=0;
	for(int i=head[x];i;i=Next[i]){
		int y=ver[i];
		calc(y);
		app[x]|=app[y];
	}
	app[x]|=(1<<a[x]);
	for(int i=0;i<=n;i++){
		if(!(app[x]>>i&1)){
			res+=i;
			break;
		}
	}
}

void brute(int x){
	if(x>n){
		res=0;
		calc(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		brute(x+1);
	}
}

void solve(){
	for(int i=1;i<=n;i++) head[i]=0;
	tot=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		add(x,i);
	}
	dfs(1);
	if(n<=7){
		brute(1);
		cout<<ans<<endl;
		return;
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) solve();
	return 0;
}

