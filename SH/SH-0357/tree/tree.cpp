#include<bits/stdc++.h>
using namespace std;
#define N 8004
int T,n,m,p[N],siz[N],ans;
vector<int> son[N];
int dp[N][N],c[N];
/*void work1(){
	static int dp[20][1<<18],w[1<<18];
	for(int i=0;i<(1<<n);++i){
		int j=0;
		while((i>>j)&1)++j;
		w[i]=j;
	}
	for(int i=n;i>=1;--i){
		for(int j=0;j<(1<<n);++j){
			dp[i][j]+=a[j];
		}
	}
}*/
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)son[i].clear();
		for(int i=2;i<=n;++i)scanf("%d",&p[i]),son[p[i]].push_back(i);
		//if(n<=18){work1();continue;}
		for(int i=n;i>=1;--i){
			siz[i]=1;
			for(int j:son[i])siz[i]+=siz[j];
		}
		for(int i=n;i>=1;--i){
			for(int j=0;j<=siz[i];++j)dp[i][j]=0;
			dp[i][0]=1;
			int s=0;
			for(int j:son[i]){
				s+=siz[j];
				for(int k=0;k<=s;++k)c[k]=0;
				for(int k=0;k<=s-siz[j];++k)c[k+siz[j]]=max(c[k+siz[j]],dp[i][k]+siz[j]);
				for(int k=0;k<=siz[j];++k)for(int l=0;l<=s-siz[j];++l)
					c[max(k,l)]=max(c[max(k,l)],dp[i][l]+dp[j][k]-l+max(k,l));
				for(int k=0;k<=s;++k)dp[i][k]=c[k];//,cout<<c[k]<<" ";cout<<endl;
				for(int j=s-1;j>=0;--j)dp[i][j]=max(dp[i][j],dp[i][j+1]);
			}
		//	cout<<"Node "<<i<<":\n";
		//	for(int j=1;j<=siz[i];++j)cout<<dp[i][j]<<" ";cout<<endl<<endl;
		//	for(int j=siz[i];j>=1;--j)dp[i][j]=dp[i][j]+j;
			for(int j=siz[i]-1;j>=0;--j)dp[i][j]=max(dp[i][j],dp[i][j+1]);
			for(int j=siz[i];j>=1;--j)dp[i][j]=dp[i][j-1];
		//	for(int j=1;j<=siz[i];++j)cout<<dp[i][j]<<" ";cout<<endl<<endl;
		}
		ans=0;
		for(int i=0;i<=n;++i)ans=max(ans,dp[1][i]);
		printf("%d\n",ans);
	}
	return 0;
}

