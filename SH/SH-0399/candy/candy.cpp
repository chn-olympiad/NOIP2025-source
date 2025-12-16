#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
ll n,m,x[N],y[N];
ll Pr[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&x[i],&y[i]);
	for(int i=1;i<=n;i++)  Pr[i]=x[i]+y[i];
	sort(x+1,x+1+n);
	sort(Pr+1,Pr+1+n);
	ll ans=0,sum=0;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		if(m>=sum)
			ans=max(ans,(m-sum)/Pr[1]*2+i);
	}
	cout<<ans<<endl;
	return 0;
} 
