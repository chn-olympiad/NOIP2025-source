#include<bits/stdc++.h>
using namespace std;
int const N=8005;
int read(){
	int ans=0;
	bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')f|=(c=='-'),c=getchar();
	while('0'<=c&&c<='9')ans=(ans<<3)+(ans<<1)+c-'0',c=getchar();
	if(f)ans=-ans;
	return ans;
}
int T,n,m;
vector<int>V[N];
int dp[N][N],siz[N],ma;
struct E{
	int id;
}son[N];
bool cmp(E x,E y){
	if(siz[x.id]==siz[y.id])return dp[x.id][siz[x.id]-1]>dp[y.id][siz[y.id]-1];
	return siz[x.id]>siz[y.id];
}
void dfs(int id){
	int sum=0,len=V[id].size();
	siz[id]=1;
	if(V[id].size()==0){
		dp[id][0]=1;
		return;
	}
	for(int i=0;i<len;i++){
		int j=V[id][i];
		dfs(j);
		siz[id]+=siz[j];
		sum+=dp[j][siz[j]-1];
		son[i]={j};
	}//if(id==1)cout<<sum<<endl;
	sort(son,son+len,cmp);
	for(int i=1;i<=siz[id]-1;i++){
		for(int k=0;k<len;k++){
			int j=V[id][k];
			if(dp[j][i-1]!=0)dp[id][i]=max(dp[id][i],dp[j][i-1]+sum-dp[j][siz[j]-1]+i+1);
		}
		int k=i-siz[son[0].id],cnt=0,p=len-1,num=0;
		if(k<=0)continue;
		while(p>=0&&cnt<k)cnt+=siz[son[p].id],p--;
		if(cnt<k)continue;
		for(int i=1;i<=p;i++)num+=dp[son[i].id][siz[son[i].id]-1];
		dp[id][i]=max(dp[id][i],dp[son[0].id][siz[son[0].id]-1]+num+i+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read();m=read();
		memset(dp,0,sizeof(dp));
		memset(siz,0,sizeof(siz));
		for(int i=1;i<=n;i++)V[i].clear();
		for(int i=2;i<=n;i++){
			int p;
			p=read();
			V[p].push_back(i);
		}
		dfs(1);
		int ans=0;
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++)cout<<dp[i][j]<<" ";
//			cout<<endl;
//		}
		for(int i=0;i<=n;i++)ans=max(ans,dp[1][i]);
		cout<<ans<<endl;
	}
	return 0;
}
