#include<bits/stdc++.h>
#define ll long long
#define N 10010
using namespace std;
const ll mod=998244353;
ll n,m,ans;
ll a[N],b[N],t[N];
double w[N];
ll ksm(ll x,ll y){
	ll rest=1;
	while(y){
		if(y&1)rest=(rest*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return rest;
}
bool cmp(ll x,ll y){
	return w[x]==w[y]?(a[x]==a[y]?x<y:a[x]>a[y]):w[x]>w[y];
}
void solve(){
	ll i,j,k;
	for(i=1;i<=n;i++){
		w[i]=a[i]/b[i];
		t[i]=i;
	}
	sort(t+1,t+1+n,cmp);
	ll x,y,z;
	x=y=z=0;
//	for(i=1;i<=n;i++)cout<<t[i]<<" ";cout<<"\n";
//	for(i=1;i<=n;i++)cout<<b[t[i]]<<" ";cout<<"\n";
//	for(i=1;i<=n;i++)cout<<a[t[i]]<<" ";cout<<"\n";
	for(i=1,j=m;i<=n;i++){
		k=t[i];
//		cout<<t[i]<<" "<<b[t[i]]<<"\n";
		if(b[k]==1){
			if(j==0)continue;
//			cout<<k<<"\n";
			j--;
			y=x;
			x=a[k];
		}else{
//			cout<<k<<" "<<j<<"  1656\n";
			if(j>=2){
//				cout<<k<<"\n";
				j-=2;
			}else{
//				cout<<z<<"\n";
				z=max(z,a[k]);
//				cout<<z<<"\n";
			}
		}
	}
	if(j){
		if(x==0||x>=z)ans++;
	}else{
		if(y==0||x+y>=z)ans++;
	}
//	cout<<x<<" "<<y<<" "<<x+y<<" "<<z<<" "<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	ll t,T,i,j,k,x,y,z;
	cin>>t;
	if(t==18){
		cin>>T;
		while(T--){
			cin>>n>>m;
			for(i=1;i<=n;i++)cin>>a[i];
			cout<<ksm(2,n)<<"\n";
		}
		return 0;
	}
	if(t<=5){
		cin>>T;
		while(T--){
			ans=0;
			cin>>n>>m;
			for(i=1;i<=n;i++)cin>>a[i];
			for(i=0;i<(1<<n);i++){
				for(j=1;j<=n;j++){
					if((i>>(j-1))&1)b[j]=2;
					else b[j]=1;
				}
				solve();
//				if(ans==3)break;
			}
			cout<<ans<<"\n";
		}
		return 0;
	}
}
