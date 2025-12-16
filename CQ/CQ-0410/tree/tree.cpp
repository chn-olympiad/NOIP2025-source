#include<bits/stdc++.h>
using namespace std;
const int N=8005;
bool f[N];
int T,n,m,x,cnt,ans,sum,b[N],c[N],d[N],fa[N];
struct node{
	int da,nx;
}a[N];
void add(int x,int y){
	a[++cnt]={y,b[x]};
	b[x]=cnt;
}
void chk(int x){
	if(c[x]!=-1) f[c[x]]=1;
	for(int i=b[x];i;i=a[i].nx){
		int y=a[i].da;
		chk(y);
	}
}
void dfs1(int x){
	for(int i=b[x];i;i=a[i].nx){
		int y=a[i].da;
		dfs1(y);
	}
	f[c[x]]=1;
	for(int i=0;i<=n;i++){
		if(f[i]) continue;
		sum+=i;
		break;
	}
}
void dfs(int x){
	if(x>n){
		sum=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				f[j]=0;
			}
			chk(i);
			for(int j=0;j<=n;j++){
				if(f[j]) continue;
				sum+=j;
				break;
			}
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		c[x]=i;
		dfs(x+1);
		c[x]=-1;
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	cnt=ans=0;
	for(int i=1;i<=n;i++){
		b[i]=0,c[i]=-1;
	}
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		add(fa[i],i);
	}
	if(m==1){
		printf("%d\n",n+1);
		return;
	}
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
