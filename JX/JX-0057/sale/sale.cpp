#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,m,ans,mod=998244353,s[10010],dp[50][50],a[10010];
struct op{
	int x,y;
}b[5010];
bool cmp(op u,op v){
	return (u.x/u.y)>(v.x/v.y);
}
signed main()
{
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
cin>>c>>t;
for(int p=1;p<=t;p++){
	ans=0;
	cin>>n>>m;
	int ff=0;
	for(int i=1;i<=n;i++){
		int x;
	    cin>>x;
	    a[i]=x*2;
	    if(a[i]!=a[i-1]&&i!=1)ff=1;
	    }
	    if(ff==1){cout<<(1<<n)%mod<<'\n';continue;}
	    if(n<=10){
	    if(m==1){cout<<(1<<n)%mod<<'\n';continue;}
		for(int i=0;i<=(1<<n)-1;i++){
		memset(dp,0,sizeof(dp));
		int u=i;
		for(int j=1;j<=n;j++)b[j].y=u%2+1,u=u/2,b[j].x=a[j];
		for(int k=1;k<=n;k++){
			for(int j=0;j<=m;j++){
				if(j>=b[k].y)dp[k][j]=max(dp[k-1][j],dp[k-1][j-b[k].y]+b[k].x/2);
				else dp[k][j]=dp[k-1][j];
			}
		}
		int s1=0,s2=0,ppp=m;
		s1=dp[n][m];
		sort(b+1,b+n+1,cmp);
		int yu=1;
		while(yu<=n){
			if(m>=b[yu].y){
				m-=b[yu].y;
				s2+=b[yu].x/2;
			}
			yu++;
		}
		m=ppp;
		if(s1==s2)ans++;
	}
	}
	cout<<ans<<'\n';
}
return 0;
}

