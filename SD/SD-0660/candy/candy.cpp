#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int _MAXn=1e5+100;

int n;
ll m; 
ll wei[2][_MAXn];

ll maxx=0,minn=0x3f3f3f3f3f3f3f3f;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&wei[0][i],&wei[1][i]);
		minn=min(minn,wei[0][i]+wei[1][i]); 
	}
	sort(wei[0]+1,wei[0]+n+1);
	maxx=max(maxx,m/minn*2);
	for(int i=1;i<=n;i++){
		if(m<wei[0][i])break;
		ans++;
		m-=wei[0][i];
		maxx=max(maxx,ans+m/minn*2);
	}
	printf("%lld\n",maxx);
	return 0;
} 
