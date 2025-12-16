#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=5010;
const ll MOD=998244353;

int C,T,n,m;
ll ans;
struct candy{
	int id;
	ll a;
	int w;
	double xjb;
}cd[M];

bool cmp(candy a,candy b){
	if(a.xjb!=b.xjb)return a.xjb>b.xjb;
	else if(a.a!=b.a)return a.a>b.a;
	else return a.id<b.id;
}
ll dp[10010];
ll work(){
	//有m元买价格为w的物品,物品价值为a,求最大的a
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++){
		for(ll j=m;j>=cd[i].w;j--){
			dp[j]=max(dp[j],dp[j-cd[i].w]+cd[i].a);
		}
	} 
	return dp[m];
}
int w[M];
ll rsum;
void dfs(ll x){
	if(x>n){
		for(int i=1;i<=n;i++){
			cd[i].w=w[cd[i].id];
//			cout<<w[i];
		}
//		cout<<endl;
		
		rsum=0;
		for(int i=1;i<=n;i++){
			cd[i].xjb=(double)cd[i].a/(double)cd[i].w;
		}
		sort(cd+1,cd+n+1,cmp);
		int mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=cd[i].w){
				mm-=cd[i].w;
				rsum+=cd[i].a;
			}
			if(mm==0)break;
		}
		if(rsum==work()){
			ans++;
			ans%=MOD;
			//
//			for(int i=1;i<=n;i++){
//				cout<<cd[i].a<<' '<<cd[i].w<<' '<<cd[i].xjb<<' '<<cd[i].id<<endl;
//			}
//			cout<<' '<<rsum<<' '<<work()<<endl;
			//
		}
		
		return;
	}
	w[x]=1;
	dfs(x+1);
	
	w[x]=2;
	dfs(x+1);
}

void init(){
	ans=0;
	memset(w,0,sizeof w);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
	
	init();
	cin>>n>>m;
	for(int i=1;i<=n;i++){//原价 
		cin>>cd[i].a;
		cd[i].id=i;
	}
	
	dfs(1);
	cout<<ans<<endl;
	
	}
	return 0;
} 
