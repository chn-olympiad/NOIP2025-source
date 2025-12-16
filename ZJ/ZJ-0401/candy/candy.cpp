#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
ll x[N],y[N],sum[N];
ll m;
int n;
ll ans;
ll maxans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		sum[i]=x[i]+y[i];
	}
	sort(sum+1,sum+n+1);
	sort(x+1,x+n+1);
	ans+=(m/sum[1])*2;
	m%=sum[1];
	maxans=ans;
	for(int i=1;i<=n;i++){
		while(m<x[i]){
			m+=sum[1];
			ans-=2;
		}
		if(m>=x[i]){
			ans+=1;
			m-=x[i];
		}
		maxans=max(maxans,ans);
	}
	cout << maxans;
	return 0;
}
