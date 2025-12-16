#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void recall(){
	freopen("tree4.in","r",stdin);
//	freopen(".out","w",stdout);
}
inline ll read(){
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
inline void write(long long x){
	if(x<0)putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int MAX=8044;
int n,m,p[MAX],siz[MAX],a[MAX],gh[MAX],ans,sum;
vector<int>edge[MAX];
bitset<14>fjh[14];
void check(int x){
	gh[x]=0;
	fjh[x][a[x]]=1;
	for(int i=0;i<(int)edge[x].size();i++){
		int to=edge[x][i];
		check(to);
		fjh[x]|=fjh[to];
	}
	for(int i=0;i<=n;i++){
		if(fjh[x][i]==0){
			gh[x]=i;
			break;
		}
	}
	sum+=gh[x];
}
void dfss(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)fjh[i].reset();
		sum=0;
		check(1);
		if(sum>ans){
			ans=sum;
		}
		return ;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfss(x+1);
	}
}

void dfs(int x){
	siz[x]=1;
	for(int i=0;i<(int)edge[x].size();i++){
		int to=edge[x][i];
		dfs(to);
		siz[x]+=siz[to];
	}
}


void solve(){
	ans=0;
	n=read(),m=read();
	for(int i=2;i<=n;i++){
		p[i]=read();
		edge[p[i]].push_back(i);
	}
	if(m==1){
		if(n==1)write(1);
		else write(n+1);
		putchar('\n');
		for(int i=1;i<=n;i++)edge[i].clear();
		return ;
	}
	if(m==2){
		dfs(1);
		ans=0;
		ll maxn=0;
		for(int i=2;i<=n;i++){
//			printf("i=%d %lld\n",i,siz[i]);
			if(p[i]==1){
				ans+=siz[i]+1;
				if(siz[i]==1)ans--;
				maxn=max(maxn,(long long)siz[i]);
			}
		}
		ans+=maxn+1;
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++)edge[i].clear();
		return ;
	}
	dfss(1);
	printf("%lld\n",ans);
	for(int i=1;i<=n;i++)edge[i].clear();
}
int main(){
	recall();
	int t=read();
	while(t--)solve();
	return 0;
}

