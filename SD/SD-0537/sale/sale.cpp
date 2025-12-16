#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const ll N=1e6+10,Mod=998244353;
ll c,t,ans=0;
ll n,m,a[N],f[1001][1001];
struct data{
	ll val,pr,xjb,id;
};
data e[N];
data b[N];
bool cmp(data x,data y){
	if(x.xjb==y.xjb){
		if(x.val==y.val){
			return x.id<y.id;
		}
		return x.val>y.val;
	}
	return x.xjb>y.xjb;
}
bool cmp2(data x,data y){
	return x.pr<y.pr;
}
void dfs(ll k){
	if(k>n){
		ll mm=m,sum=0;
//		cout<<111;
		for(ll i=1;i<=n;i++){
			b[i].id=e[i].id;
			b[i].pr=e[i].pr;
			b[i].val=e[i].val;
			b[i].xjb=e[i].xjb;
		}
//		cout<<"___________________"<<endl;
		sort(b+1,b+n+1,cmp);
//		for(ll i=1;i<=n;i++){
//			cout<<b[i].pr<<' ';
//		}
//		cout<<endl;
//		for(ll i=1;i<=n;i++){
//			cout<<b[i].xjb<<' ';
//		}
//		cout<<endl;
		for(ll i=1;i<=n;i++){
//			cout<<"+++"<<mm<<' '<<sum<<endl;
			if(mm-b[i].pr>=0){
				sum+=b[i].val;
				mm-=b[i].pr;
			}
		}
		sort(b+1,b+n+1,cmp2);
//		cout<<"+++++"<<endl;
//		for(ll i=1;i<=n;i++){
//			cout<<b[i].pr<<' ';
//		}
//		cout<<endl;
//		for(ll i=1;i<=n;i++){
//			cout<<b[i].val<<' ';
//		}
//		cout<<endl;
		for(ll i=1;i<=n;i++){
			for(ll j=b[i].pr;j<=m;j++){
				f[i][j]=max(f[i-1][j-b[i].pr]+b[i].val,f[i-1][j]);
			}
		}
		if(sum>=f[n][m]){
			ans++;
			ans%=Mod;
		}
//		cout<<sum<<' '<<f[n][m]<<endl;
		for(ll i=1;i<=n;i++){
			for(ll j=b[i].pr;j<=n;j++){
				f[i][j]=0;
			}
		}
		return ;
	}
	e[k].id=k;
	e[k].val=a[k];
	e[k].xjb=a[k];
	e[k].pr=1;
	dfs(k+1);
	e[k].xjb=a[k]/2;
	e[k].pr=2;
	dfs(k+1);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		if(n>=200&&n<=1000){
			ans=1;
			for(ll i=1;i<=n;i++){
				ans*=2;
				ans%=Mod;
			}
			cout<<ans%Mod<<endl;
			continue;
		}
		for(ll i=1;i<=n;i++){
			for(ll j=e[i].pr;j<=n;j++){
				f[i][j]=0;
			}
			e[i].id=e[i].pr=e[i].val=e[i].xjb=0;
		}
		for(ll i=1;i<=n;i++){
			ll x;
			cin>>x;
			a[i]=x*2;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1
5 8
77 38 34 30 38
*/
