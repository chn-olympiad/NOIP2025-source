#include <bits/stdc++.h>
using namespace std;
int n,m;
int T;
int a[1000005];
int to[1000005];
int nxt[1000005];
int head[1000005];
int tr[1000005];
int val[1000005];
int dep[1000005];
int tot=0;
int sum=0;
int mxdep=0;
void addd(int x,int y){
	to[++tot]=y;
	nxt[tot]=head[x];
	head[x]=tot;
}
void get_dep(int u){
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		dep[v]=dep[u]+1;
		mxdep=max(mxdep,dep[v]);
		get_dep(v);
	}
}
bool dfs(int u){
	int fl=1;
	int mx=0;
	int add=0;
	for(int i=head[u];i;i=nxt[i]){
		fl=0;
		int v=to[i];
		if(!dfs(v)){
			mx=max(val[v],mx);
//			cout<<"mx"<<mx<<endl;
		}else{
			add++;
		}
	}
	if(fl){
		return true;
	}
	else{
		if(dep[u]==m-1)sum++;
		val[u]++;
		val[u]+=add;
		val[u]+=mx;
		sum+=val[u];
//		cout<<"val["<<u<<"]"<<val[u]<<endl;
//		cout<<"sum"<<sum<<endl;
//		cout<<endl;
		return false;
	} 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			to[i]=0;
			nxt[i]=0;
			head[i]=0;
			tot=0;
			tr[i]=0;
			val[i]=0;
			dep[i]=0;
			sum=0;
		}
		for(int i=1;i<n;i++){
			cin>>a[i];
			addd(a[i],i+1);
		}
		get_dep(1);
		m=min(mxdep,m);
			if(m==1){
				cout<<n*2<<endl;
			}else{
				int h=dfs(1);
				cout<<sum<<endl;
			}
			
	}
	return 0;
}
