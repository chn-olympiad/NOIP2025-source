#include<bits/stdc++.h>
using namespace std;
const int MX=100,INF=0x3f3f3f3f,MO=998244353;
int n,m;
int fath[MX],high[MX];
vector<int>vec[MX];
void dfs(int now,int fa){
	high[now]=high[fa]+1;
	for(auto to:vec[now]){
		if(to==fa)  continue;
		dfs(to,now);
	} 
}
int a[MX],mid[MX],cnt,ans,val[MX];
bitset<MX>st[MX];
void dfs3(int now,int fa){
	st[now][val[now]]=1;
	for(auto to:vec[now]){
		if(to==fa)  continue;
		dfs3(to,now);
		st[now]|=st[to];
	}
}
void dfs2(int k){
	if(k==(n-cnt)+1){
		for(int i=1,x=0;i<=n;i++){
			if(a[i]!=-1)  val[i]=a[i];
			else      val[i]=mid[++x];
		} 
//		for(int i=1;i<=n;i++)  printf("%d ",val[i]);
//		printf("\n");
//		for(int i=1;i<=cnt;i++)  printf("%d ",mid[i]);
//		printf("\n");printf("\n");
		for(int i=0;i<=n+10;i++)  st[i]&=0;
		dfs3(1,0);
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n;j++)  cout<<st[i][j]<<" ";
//			printf("\n");
//		}
		int sum=0;
		for(int i=1;i<=n;i++){
			int x;
			for(x=0;x<=n+10;x++)  if(st[i][x]==0)  break;
//			printf("i=%d x=%d\n",i,x);
			sum+=x;
		}
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n+2;i++){
		mid[k]=i;
		dfs2(k+1);
	}
}
void solve(){
	for(int i=0;i<=n+100;i++)  mid[i]=fath[i]=high[i]=0,vec[i].clear(),a[i]=-1;
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++)  scanf("%d",&fath[i]),vec[i].push_back(fath[i]),vec[fath[i]].push_back(i);
	dfs(1,0);
	int maxn=0;ans=0,cnt=0;
	for(int i=1;i<=n;i++)  maxn=max(maxn,high[i]);
	if(n>7){
		for(int i=1;i<=n;i++){
			if(maxn==high[i]+1){
				int x=0;
				for(auto to:vec[i]){
					if(to==fath[i])  continue;
					a[to]=x++;cnt++;
				}
				a[i]=x;cnt++;
			}
		}
	}
	for(int i=1;i<=n;i++)  printf("%d ",a[i]);printf("\n");
	dfs2(1);
	printf("%d\n",ans);
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T=1;scanf("%d",&T);
	while(T--)  solve();
	return 0;
}
