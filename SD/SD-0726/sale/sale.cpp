//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=1005,P=998244353;
struct Node{
	int a,i;
	double c;
}f[N];
bool cmp(Node a,Node b){
	if(a.c!=b.c) return a.c>b.c;
	if(a.a!=b.a) return a.a>b.a;
	return a.i<b.i;
}
int a[N],b[N],n,m,ans=0,dp[N][N];
void dfs(int p){
	if(p>n){
		int cnt=0,sum=0;
		for(int i=1;i<=n;i++){
			f[i].a=a[i];
			f[i].c=a[i]*1.0/b[i];
			f[i].i=i;
		}
		sort(f+1,f+n+1,cmp);
		//cout<<m<<endl;
		//for(int i=1;i<=n;i++)
		//	cout<<f[i].a<<endl;
		for(int i=1;i<=n;i++){
			if(cnt+b[f[i].i]<=m)
				cnt+=b[f[i].i],sum+=a[f[i].i];
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j>=b[i])
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i]]+a[i]);
			}	
		}
		//cout<<sum<<' '<<dp[n][m]<<endl;
		if(sum==dp[n][m]) ans++;
		return;
	}
	b[p]=1,dfs(p+1);
	b[p]=2,dfs(p+1);
}
void slove(){
	bool flg=1;
	int cnt=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[i-1]) flg=0;
		cnt=(cnt*2)%P;
	}
	if(flg){
		cout<<cnt<<endl;
		return;
	}
	dfs(1);
	cout<<ans<<endl;
	ans=0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int op,T;
	cin>>op>>T;
	while(T--) slove();
	return 0;
}
//[0,24] pts
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//ru guo han zi luan ma,jiu yong note huo zhe Vscode da kai.
//chu er jv ruo di yi ci can jia NOIP.

