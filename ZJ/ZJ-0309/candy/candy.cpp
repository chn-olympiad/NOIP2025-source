#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m;
ll ans,sum;
ll x[N],y[N],a[N],k;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i]+y[i];
	}
	sort(x+1,x+n+1);
	sort(a+1,a+n+1);
	k=a[1];
	ans=m/k*2;
	for(int i=1;i<=n;i++){
		sum+=x[i];
		ans=max(ans,(m-sum)/k*2ll+i);
	}cout<<ans<<endl;
	return 0;
}
