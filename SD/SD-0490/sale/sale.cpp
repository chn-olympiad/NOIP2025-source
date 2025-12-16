#include<bits/stdc++.h>
using namespace std;

const int MAX=5005;
const int mod=998244353;

int ct,t;
int n,m,ans;
struct Candy{
	int a,id;
	int w;
}c[MAX],b[MAX]; 

bool cmp(Candy x,Candy y){
	if(1.0*x.a/x.w  ==1.0*y.a /y.w  ){
		if(x.a ==y.a ) return x.a >y.a ;
		else return x.id <y.id ;
	} else{
		return 1.0*x.a/x.w >1.0*y.a /y.w;
	}
}

void dfs(int now)
{
	if(now==n+1){
		for(int i=1;i<=n;i++){
			b[i].a =c[i].a ;
			b[i].id =c[i].id ;
			b[i].w =c[i].w ;
		}
		sort(b+1,b+n+1,cmp);
		int num1=0,now=m;
		for(int i=1;i<=n;i++){
			if(now>=b[i].w ){
				num1+=b[i].a ;
				now-=b[i].w ;
			}
		}
		int dp[MAX];
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				dp[j]=max(dp[j-b[i].w ]+b[i].a ,dp[j]);
			}
		}
		if(dp[m]==num1) ans++;
		return;
	} 
	c[now].w=1 ;
	dfs(now+1);
	c[now].w=2;
	dfs(now+1);
	c[now].w =0;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>ct>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>c[i].a;
			c[i].id =i;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
 } 
