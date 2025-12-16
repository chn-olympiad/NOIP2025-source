#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=1e5+10;
ll n,m,x[N],y[N],a[N],ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	ll mi=1e14;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mi=min(mi,x[i]+y[i]);
		a[i]=x[i];
	}
	sort(a+1,a+n+1);
	ll cnt=m/mi;
	ll k=m%mi;
	ans=cnt*2;
	for(int i=1;i<=n;i++){
		if(a[i]<=k){
			k-=a[i];
			ans++;
		}else if(a[i]+a[i+1]<mi){
			k+=mi-(a[i]+a[i+1]);
			i++;
		}
	}
	cout<<ans<<"\n";
	return 0;
}