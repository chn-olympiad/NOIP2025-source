#include<bits/stdc++.h>
using namespace std;
void dd(int &ss){
	ss=0;
	char ch=getchar();int ff=1;
	while(ch<'0'||ch>'9'){if(ch=='-')ff=-1;ch=getchar();}
	while('0'<=ch&&ch<='9')ss=ss*10+ch-'0',ch=getchar();
	ss*=ff;
}
const int N=1e3+5;
int son[N][N];
int a[N],fa[N],dep[N];
int T,n,ans,m,siz[N];
int ppp(){
	int sum=0;
	for(int i=1;i<=n;++i){
		int j;
		for(j=0;j<=n;++j){
			int op=0;
			for(int k=1;k<=n;++k)
			if(son[i][k]&&a[k]==j)op=1;
			if(!op)break;
		}
		sum+=j;
	}
	return sum;
}
void dfs(int x){
	if(x==n+1){
		ans=max(ans,ppp());
		return ;
	}
	for(int i=0;i<=n;++i){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	dd(T);
	while(T--){
		dd(n),dd(m);
		for(int i=1;i<=n;++i)
		for(int j=1;j<=n;++j)
		son[i][j]=0;
		int maxx=0;
		for(int i=2;i<=n;++i)
		dd(fa[i]),dep[i]=dep[fa[i]]+1,maxx=max(maxx,dep[i]);
		for(int i=n;i>=1;--i){
			son[i][i]=1;
			for(int j=1;j<=n;++j)
			son[fa[i]][j]|=son[i][j];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}
