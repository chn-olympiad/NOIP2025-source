#include <bits/stdc++.h>
#define int long long

using namespace std;
const int N=1e5;
int n,m,ans;
int s[N+5][3],g1[N+5],g2[N+5];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld %lld",&s[i][1],&s[i][2]);
	for(int i=1;i<=n;i++){
		g1[i]=2*s[i][1];
		g2[i]=s[i][1]+s[i][2];
	}
	sort(g1+1,g1+1+n);
	sort(g2+1,g2+1+n);
	int p=1;
	for(;p<=n;p++){
		if(g1[p]>=g2[1]||m-g1[p]/2<0) break;
		if(m-g1[p]/2<g2[1]&&m-g1[p]/2<g1[p+1]/2) break;
		ans++; m-=g1[p]/2;
	}
	int c=m/g2[1];
	ans+=2*c,m-=c*g2[1];
	if(m+g1[p]/2>=g2[1]) ans++,m=m+g1[p]/2-g2[1];
	if(p<=n&&m>=g1[p]/2) ans++;
	printf("%lld",ans);
	
	return 0;
}