#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=100007;
ll n,m,ans,x[N],y[N],k;
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	k=1e18;
	cin>>n>>m;
	for (int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		k=min(k,x[i]+y[i]);
	}
	ans=(m/k)*2;
	sort(x+1,x+1+n);
	for (int i=1;i<=n;++i){
		m-=x[i];
		if (m<0){
			break;
		}
		ans=max(ans,i+(m/k)*2);
	}
	cout<<ans<<endl;
	return 0;
}
