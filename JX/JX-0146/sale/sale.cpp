#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define LL long long
int T,c;
int n,m;
// leave oi
// yi ge tui yi oier
const int MOD=998244353;
LL a[5100];
/*
性.价.比.从.大.到.小.排.序
性价比相同:原.价.较.高
均相同:编号较小
*/
int cho[5100];

struct node{
	int use;
	int yuan;
	double xjb;
	int id;
	friend bool operator <(node x,node y){
		return x.xjb!=y.xjb?x.xjb>y.xjb:x.yuan!=y.yuan?x.yuan>y.yuan:x.id<y.id;
	}
};
LL ans;
bool check(){
	vector<node>x;
	for(int i=1;i<=n;i++){
		double xjb=1.0;
		xjb=xjb*a[i]/cho[i];
		x.push_back({cho[i],a[i],xjb,i});
	}
	sort(x.begin(),x.end());
	int sy=m;
	LL k=0;
	for(int i=0;i<n;i++){
		if(sy<=0)break;
		if(sy>=x[i].use){
			k+=x[i].yuan;
			sy-=x[i].use;
		}
	}
	vector<LL>dp(m+5,0);
	for(int i=0;i<n;i++){
		for(int j=m;j>=x[i].use;j--){
			dp[j]=max(dp[j],dp[j-x[i].use]+x[i].yuan);
		}
	}
	//cout<<k<<" "<<maxx<<"\n";
	return k==dp[m];
}
void dfs(int now){
	if(now>n){
		ans+=check();
		ans%=MOD;
		return;
	}
	cho[now]=1;
	dfs(now+1);
	cho[now]=2;
	dfs(now+1);
}
LL cf(LL x,LL y,LL mod){
	for(int i=1;i<=y;i++){
		x*=2;x%=mod;
	}
	return x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	T=1;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;ans=0;
		//ull k=1;
		//cout<<(k<<n)<<"\n";
		bool TSA=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])TSA=0;
		}
		if(n<=10){
			dfs(1);
			cout<<ans<<"\n";
		}
		else if(TSA){
			cout<<cf(1,n,MOD)<<"\n";
		}
		else if(m==2){
			
		}
	}
	return 0;
}
