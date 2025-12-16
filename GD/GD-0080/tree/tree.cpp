#include<bits/stdc++.h>
using namespace std;
int rd(){
	int res=0;
	char c=getchar();
	while(c>'9'||c<'0')c=getchar();
	while(c<='9'&&c>='0')res=(res<<1)+(res<<3)+c-'0',c=getchar();
	return res; 
}
void wt(int x){
	if(x>9)wt(x/10);
	putchar(x%10+'0');
}
const int M=8001,N=361;
int t,n,m,f[M],siz[M],dp[M][51][51],sum[M][N],ans=0,nw,mx[M],a[M],dep[M],dp2[N][N][N];
//dp[i][j][k]表示向上最长的关键链为j,目前的关键链为k的最大贡献 
long long res=0;

vector<int> s[M];
bool cmp(int s1,int s2){
	return siz[s1]<siz[s2];
}
void ad(int x,int &y){
	y=y>x?y:x;
}
void dfs(int x){
	siz[x]=1;
	for(auto i:s[x]){
		dep[i]=dep[x]+1;
		dfs(i);
		siz[x]+=siz[i];
	}
	nw=1;
	sort(s[x].begin(),s[x].end(),cmp);
	for(int i=0;i<=dep[x];++i){
		for(int j=0;j<=i;++j){
			dp[x][i][j]=siz[x]*(i+1);
		}
		sum[x][i]=0;
	}		
	for(auto sn:s[x]){
		for(int i=0;i<=dep[x];++i){
			sum[x][i]+=dp[sn][i][0];
		}	
	}
	for(auto sn:s[x]){
		for(int i=0;i<=dep[x];++i){
			for(int j=0;j<=i;++j){
				ad(sum[x][i]-dp[sn][i][0]+dp[sn][max(j+1,i)][j+1]+(i+1),dp[x][i][j]);
			}
		}
	}
} 
void dfs2(int x){
	siz[x]=1;
	for(auto i:s[x]){
		dep[i]=dep[x]+1;
		dfs2(i);
		siz[x]+=siz[i];
	}
	nw=1;
	sort(s[x].begin(),s[x].end(),cmp);
	for(int i=0;i<=dep[x];++i){
		for(int j=0;j<=i;++j){
			dp2[x][i][j]=siz[x]*(i+1);
		}
		sum[x][i]=0;
	}		
	for(auto sn:s[x]){
		for(int i=0;i<=dep[x];++i){
			sum[x][i]+=dp2[sn][i][0];
		}	
	}
	for(auto sn:s[x]){
		for(int i=0;i<=dep[x];++i){
			for(int j=0;j<=i;++j){
				ad(sum[x][i]-dp2[sn][i][0]+dp2[sn][max(j+1,i)][j+1]+(i+1),dp2[x][i][j]);
			}
		}
	}
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=rd();
	while(t--){
		n=rd(),m=rd();
		for(int i=1;i<=n;++i)s[i].clear();
		for(int i=2;i<=n;++i){
			f[i]=rd();
			s[f[i]].push_back(i);
		}
		ans=0;
//		memset(dp,0,sizeof(dp));
		if(n>360){		
			dfs(1);
			wt(dp[1][0][0]);
		}else{
			dfs2(1);
			wt(dp2[1][0][0]);
		}
		putchar('\n');
	}
//	cout<<"RES="<<res<<endl;
	return 0;
}

