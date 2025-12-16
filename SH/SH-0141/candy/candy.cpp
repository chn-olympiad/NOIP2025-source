#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100009;
int n;
ll m,x[N],y[N],mn=1e10;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++)
		if(x[i]+y[i]<mn) mn=x[i]+y[i];
	sort(x+1,x+n+1);
	ll ans=0,cnt=0;
	for(int i=1;i<=n+1;i++){
		ll now=i-1+((m-cnt)/mn)*2;
		if(now>ans) ans=now;
		cnt+=x[i];
		if(cnt>m) break;
	}
	cout<<ans<<endl;
	return 0; 
}
