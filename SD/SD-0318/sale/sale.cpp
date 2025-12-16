#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')	f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)	write(x/10);
	putchar(x%10+'0');
	return ;
}
const int N=5010,M=1e6+10;
int ans[1050][1050],a[5010],b2[5010];
int dp[M];
int sum=0;
int n,m;
struct node{
	int id,x,x2;
};
node l[5010];
void dfs(int now,int b[N]){
	if(now>=n+1){
		sum++;
		for(int i=1;i<=n;i++)	ans[sum][i]=b[i];
		return ;
	}
	b[now]=1;
	dfs(now+1,b);
	b[now]=2;
	dfs(now+1,b);
	return ;
}
bool cmp(node x,node y){
	if(x.x!=y.x)	return x.x>y.x;
	if(x.x2!=y.x2)	return x.x2>y.x2;
	return x.id<y.id;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read(),m=read();
		sum=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			b2[i]=0;
		}
		dfs(1,b2);
		int ans2=0;
		for(int i=1;i<=sum;i++){
			for(int j=0;j<=m;j++)	dp[j]=0;
			for(int i1=1;i1<=n;i1++){
				for(int j=m;j>=ans[i][i1];j--){
					dp[j]=max(dp[j-ans[i][i1]]+a[i1],dp[j]);
				}
			}
			int maxx=0;
			for(int j=0;j<=m;j++){
				//cout<<dp[j]<<" ";
				maxx=max(maxx,dp[j]);
			}
			//cout<<maxx<<endl;
			int k=0;
			for(int j=1;j<=n;j++){
				l[j].id=j;
				l[j].x=1.0*a[j]/ans[i][j];
				l[j].x2=a[j];
			}
			sort(l+1,l+n+1,cmp);
			for(int j=1;j<=n;j++){
				int y=l[j].id;
				if(m>=ans[i][y])	m-=ans[i][y],k+=a[y];
			}
			if(maxx==k)ans2++;
			//cout<<maxx<<" "<<k<<endl;
		}
		write(ans2);
		putchar('\n');
	}
	return 0;
}

