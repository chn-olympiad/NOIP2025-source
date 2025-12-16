#include<bits/stdc++.h>
#include<cstdio>
#define ll long long
using namespace std;
const int N = 100005;
int n;
ll m,x[N],y[N],z[N],ans;
ll maxx,minn,g;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		z[i] = x[i]+y[i];
		if(i == 1)	minn = z[i];
		minn = min(minn,z[i]);
	}
	ans = m/minn*2;
	g = m/minn;
	m = m%minn;
	sort(x+1,x+n+1);
	for(int i = 1;i <= n;i++){
		while(m < x[i]){
			if(g==0)break;
			maxx = max(maxx,ans);
			g--;ans-=2;m+=minn;
		}
		if(m < x[i])break;
		m -= x[i];
		ans++;
	}
	maxx = max(maxx,ans);
	printf("%lld\n",maxx);
	return 0;
}
