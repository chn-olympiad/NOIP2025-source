#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int N=5010,M=1e4+10;
const ll P=998244353;

struct tg{
	double lw,w;
}p[N];

int a[N],w[N],n,m;
ll dp[110],maxx,ans;//1-5

bool cmp(tg x,tg y){
	return (x.lw/x.w==y.lw/y.w?x.lw>y.lw:x.lw/x.w>y.lw/y.w); 
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;++i){
			p[i]={a[i],w[i]};
		}
		sort(p+1,p+n+1,cmp);
		ll sum=0,t=m;
		for(int i=1;i<=n;++i){
			if(t>=p[i].w){
				sum+=p[i].lw;
				t-=p[i].w;
			}
		}
		for(int j=m;j>=0;--j){
			dp[j]=0;
		}
		for(int i=1;i<=n;++i){
			for(int j=m;j>=p[i].w;--j){
				dp[j]=max(dp[j],dp[j-(int)(p[i].w)]+(int)(p[i].lw));
			}
		}
		ans=(ans+(sum==dp[m]))%P;
//		for(int i=1;i<=n;++i){
//			cout<<p[i].lw<<","<<p[i].w<<"\n";
//		}
//		cout<<ans<<" "<<sum<<" "<<dp[m]<<"\n";
		
		return ;
	} 
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	} 
	ans=maxx=0;
	dfs(1);
	cout<<ans<<"\n";
}
 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
/*
0 1
3 2
1 3 5

*/ 
/*
10:58 
12:46 1-5 done 
*/

