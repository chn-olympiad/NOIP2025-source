#include<bits/stdc++.h>
using namespace std;
#define ll long long
template<class T> void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=f;
}
template<class T> void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int t,n,m,p[8010],ans,a[8010];
vector<int> e[8010];
int query(int u){
	//printf("query(%d)=",u);
	int b[8010],res=0;
	for(int i=0;i<=n;i++) b[i]=0;
	while(u){
		b[a[u]]++;
		u=p[u];
	}
	for(int i=1;i<=n;i++)
		if(b[i]>b[res]) res=i;
	//printf("%d\n",res);
	return res;
}
void upd(int u,int b){
	while(u){
		if(a[u]==b) a[u]++,ans++;
		u=p[u];
	}
}
void dfs(int u){
	a[u]=0;
	for(int v:e[u])
		dfs(v);
	upd(u,query(u));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			read(p[i]);
			e[p[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		write(ans);
		putchar('\n');
	}
	return 0;
}
