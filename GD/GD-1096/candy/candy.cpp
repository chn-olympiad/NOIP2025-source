#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll m,x[N],y[N],s[N],ans;
int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mn=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}sort(x+1,x+1+n);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+x[i];
	ll ans=m/mn*2;
	for(int i=1;i<=n;i++){
		if(x[i]>mn||s[i]>m) break;
		ans=max(ans,i+(m-s[i])/mn*2);
	}cout<<ans;
	return 0;
}
