#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,m,a[1000000],aa[1000000],anss;
ll f[50][50],v[1000000],w[1000000];
const ll mod=998244353;
struct nood{
	ll x,A;
	double s;
}e[1000000];
bool cmp(nood x,nood y){
	if(x.s==y.s){
		return x.x>y.x;
	}
	return x.s>y.s;
}
void dfs(ll x){
	if(x>n){
		for(int i=1;i<=n;i++){
			e[i].x=a[i];
			e[i].s=double(double(a[i])/double(aa[i]));	
			e[i].A=aa[i];
			v[i]=a[i],w[i]=aa[i];
		}
		sort(e+1,e+n+1,cmp);
		ll ans1=0;
		ll mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=e[i].A){
				mm-=e[i].A;
				ans1+=e[i].x;
			}
		}
		memset(f,0,sizeof(f));
		ll ans2=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				f[i][j]=max(f[i][j],f[i-1][j]);
				ans2=max(ans2,f[i][j]);
			}
			for(int j=m;j>=w[i];j--){
				f[i][j]=max(f[i][j],f[i-1][j-w[i]]+v[i]);
				ans2=max(ans2,f[i][j]);
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<aa[i]<<" ";
//		}
//		cout<<endl;
//		cout<<ans1<<" "<<ans2<<endl;
		if(ans1==ans2){
			anss++;
		}
		return;
	}
	else{
		aa[x]=1;
		dfs(x+1);
		aa[x]=2;
		dfs(x+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c<=5){//20pts
		while(t--){
			anss=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			dfs(1);
			cout<<anss<<endl;
		}
	}
	if(c==18||c==16){//8pts
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			ll ls=1;
			for(int i=1;i<=n;i++){
				ls=(ls*2)%mod;
			}
			cout<<ls<<endl;
		}
	}
}
/*
0 1
3 2
1 3 5
*/
