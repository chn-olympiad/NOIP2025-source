#include<bits/stdc++.h>
using namespace std;
const int N=10;

int n,m,a[N],son[N];
int p[N],h[N],e[N*2],ne[N*2],idx;
int res;

void add(int a,int b){
	e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}

int calc(int u){
	son[u]=1<<a[u];
	int val=0;
	for(int i=h[u]; ~i; i=ne[i]){
		int j=e[i];
		val+=calc(j);
		son[u]|=son[j];
	}
	for(int k=0; k<=n; k++)
		if(!(son[u]>>k&1)){
			val+=k;
			break;
		}
	return val;
}

void dfs(int i){
	if(i>n){
		res=max(res,calc(1));
		return;
	}
	for(int v=0; v<n; v++){
		a[i]=v;
		dfs(i+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	int T;
	cin>>T;
	while(T--){
		memset(h,-1,sizeof h);
		idx=0;
		cin>>n>>m;
		for(int i=2; i<=n; i++){
			cin>>p[i];
			add(p[i],i);
		}
		res=0;
		dfs(1);
		cout<<res<<endl;
	}
	return 0;
}
