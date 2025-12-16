#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n;
ll x[N],y[N];
ll m;
struct node{
	double val;
	ll ge;
}a[N*2];
ll ans;
ll dp[1010][10010];
bool cmp(node x,node y){
	return x.val<y.val;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	bool c=true;
	ll mi=1e9;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) c=false;
		mi=min(mi,x[i]);
		a[i]={1.0*x[i],1};
		a[i+n]={(x[i]+y[i])/2.0,2};
	}
	sort(a+1,a+2*n+1,cmp);
	if(c){
		cout<<m/mi;
		return 0;
	}
	if(n<=1000&&m<=10000){
		ll cnt=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				cnt+=j/(x[i]+y[i]);
			}
		}
		if(cnt<1e8){
			memset(dp,0,sizeof(dp));
			for(int i=1;i<=n;i++){
				for(int j=1;j<=m;j++){
					int cost=0;
					dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
					for(int k=1;m-k>0;k++){
						if(k%2==1) cost+=x[i];
						else cost+=y[i];
						if(j-cost<0) break;
						dp[i][j]=max(dp[i][j],dp[i-1][j-cost]+k);
					}
				}
			}
			cout<<dp[n][m];
			return 0;	
		}
	}
	for(int i=1;i<=2*n;i++){
		if(a[i].ge==1){
			if(m>=a[i].val){
				m-=a[i].val;
				ans++;
			}
		}else{
			int cost=a[i].val*2;
			if(m>=cost){
				ans+=(m/cost)*2;
				m%=cost;		
			}
		}
	}
	cout<<ans;
	return 0;
}
/*NOIP is too hard :(*/ 
