#include<bits/stdc++.h> 
#define int long long
using namespace std;
template<typename T>inline void read(T&x){
	x=0;char c;int sgin=1;
	do{
		c=getchar();
		if(c=='-')sgin=-1;
	}while(!isdigit(c));
	do{
		x=(x<<3)+(x<<1)+(c&15);
		c=getchar();
	}while(isdigit(c));
	x*=sgin;
}

const int N=8010;
int in[N],a[N];
unordered_map<int,unordered_map<int,int> > e;

int dfs(int u){
	int cnt=0;
	for(int i=1;i<=e[u][0];i++){
		if(in[e[u][i]]!=0){
			int k=dfs(e[u][i]);
			cnt=max(cnt,k+1);
		}
	}
	for(int i=1;i<=e[u][0];i++){
		if(in[e[u][i]]==0){
			a[e[u][i]]=cnt;
			cnt++;
		}
	}
	a[u]=cnt;
	return cnt;
}

void solve(){
	int n,m;
	read(n);
	read(m);
	if(m==1){
		cout<<n+1<<'\n';
		for(int i=2,x;i<=n;i++)read(x);
		return;
	}
	e.clear();
	for(int i=2;i<=n;i++){
		int x;
		read(x);
		e[x][0]++;
		e[x][e[x][0]]=i;
		in[x]++;
	}
	
	dfs(1);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(in[i]!=0){
			ans+=(a[i]+1);
		}
		else{
			if(a[i]==0)ans++;
		}
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	read(t);
	while(t--)solve();
	return 0;
}
