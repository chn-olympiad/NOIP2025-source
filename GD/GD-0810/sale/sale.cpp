#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	double aa;
	ll aa1;
	ll aa2=1;
}sal[10010];
ll c,T;
ll n,m,cnt=1,ans,dp[10010];
void dp(ll huo,ll sheng,ll tot){
	if(sheng-sal[huo].aa2<0){
		
		return ;
	}
	dfs(huo+1,sheng-sal.aa2,tot+sal.aa1);
}
string sam="";
string ss[10010];
bool cmp(node x,node y){
	if(x.aa==y.aa){
		return x.aa1>y.aa1;
	}
	else{
		return x.aa>y.aa;
	}
	
}
void dfs(ll dep,ll n,string sem){
	if(dep==n+1){
		ss[cnt]=sem;
		cnt++;
		return ;
	}
	dfs(dep+1,n,sem+"1");
	dfs(dep+1,n,sem+"2");
}
int main(){
	freopen("sale1.in","r",stdin);
//	freopen("sale.out","w",stdout);
	cin>>c>>T;
	for(ll t=1;t<=T;t++){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>sal[i].aa1;
		}
		dfs(1,n,sam);
//		for(ll i=1;i<=cnt;i++){
//			cout<<ss[i]<<'\n';
//		}
		for(ll i=1;i<cnt;i++){
			ans=0;
			for(ll j=1;j<=10006;j++){
				sal[j].aa=0;
			}
			for(ll j=1;j<=n;j++){
				sal[j].aa2=ss[i][j-1]-'0';
				sal[j].aa=double(sal[j].aa1/double(ss[i][j-1]-'0'));
				//cout<<aa[j]<<" ";
			}
			sort(sal+1,sal+n+1,cmp);
//			for(ll j=1;j<=n;j++){
//				cout<<sal[j].aa<<" ";
//			}
//			cout<<'\n';
			ll summ=0,RR=0;
			for(ll j=1;j<=n;j++){
				if(summ+sal[j].aa2<=m){
					summ+=sal[j].aa2;
					RR+=sal[j].aa1;
				}
			}
			dfs(0,m,0);
			for(ll j=1;j<=n;j++){
				if(dp[n]==RR){
					ans++;
				}
			}
//			cout<<RR<<" ";
		}
		cout<<ans<<'\n';
	}
	return 0;
}
