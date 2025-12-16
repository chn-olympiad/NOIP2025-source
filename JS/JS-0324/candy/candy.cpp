#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
long long n,m,x[N],y[N],mi = 1e18,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mi = min(mi,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans = (m/mi)*2;
	for(int i = 1;i<=n;i++){
		x[i] += x[i-1];
		if(m-x[i]>=0){
			ans = max(ans,i + ((m-x[i])/mi)*2);
		}
	}
	printf("%lld",ans);
	return 0;
}
