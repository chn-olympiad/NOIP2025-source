#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e3+10,mod=998244353;
ll c,t,n,m,a[N],ans,pri[N],get[N];
pair<double,ll>b[N];
ll Pow(ll x,ll y){
	if(y==0)return 1;
	ll ha=Pow(x,y/2)%mod;
	if(y%2==1)return (x*(ha*ha)%mod)%mod;
	else return (ha*ha)%mod;
}
bool cmp(pair<double,ll>x,pair<double,ll>y){
	return x.first>y.first;
}
void dfs(int u){
	if(u>=n+1){
		int res=0,res2=0,money=m;
		for(int i=1;i<=n;i++){
			b[i].first=a[i]/pri[i];
			b[i].second=i;
		}
		sort(b+1,b+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(money<pri[b[i].second])break;
			money-=pri[b[i].second];
			res+=a[b[i].second];
		}
		memset(get,0,sizeof(get));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=pri[i];j--){
				get[j]=max(get[j],get[j-pri[i]]+a[i]);
			}
		}
		res2=get[m];
		if(res==res2)(ans=ans+1)%mod;
		return;
	}
	else{
		pri[u]=1;
		dfs(u+1);
		pri[u]=2;
		dfs(u+1);
		return;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		bool flag=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(a[i]!=a[1])flag=0;
		}
		if(m==2*n-1){
			cout<<Pow(2,n)<<"\n";
		}
		else if(m==2*n-2){
			sort(a+1,a+1+n);
			if(a[2]<a[1]*2&&a[2]>a[1])cout<<(Pow(2,n)-1+mod)%mod<<"\n";
			else cout<<Pow(2,n)<<"\n";
		}
		else if(flag)cout<<Pow(2,n)<<"\n";
		else{
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
