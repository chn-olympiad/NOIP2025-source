#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+9;
ll mn,n,m,x[N],y[N],ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	mn=1e15+9;
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ans=(m/mn)*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans=max(ans,(m/mn)*2+i);
	}
	cout<<ans;
	return 0;
}
