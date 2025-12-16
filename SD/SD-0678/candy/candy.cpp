#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n;
ll m,x[N],y[N],mn=LLONG_MAX,mx,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",x+i,y+i);
		mn=min(mn,x[i]+y[i]);
	}
	for(int i=1;i<=n;i++){
		if(x[i]<=mn/2){
			ans++;
			m-=x[i];
			mx=max(mx,x[i]);
		}
	}
	ans+=m/mn*2;
	m%=mn;
	if(m+mx>=mn){
		ans++;
	}
	printf("%lld",ans);
	return 0;
}
