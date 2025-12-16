#include<bits/stdc++.h>
#define int long long
using namespace std;
int ans,sum,n,m,mis=0,mi=1000000000000000000;
struct data{
	int x,y;
}s[200010];
bool cmp(data ma,data mi){
	return ma.x<mi.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&s[i].x,&s[i].y);
	}
	sort(s+1,s+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(s[i].x+s[i].y<mi)mi=s[i].x+s[i].y,mis=i;
	ans=m/mi*2;
	for(int i=1;i<mis;i++){
		if(m>=s[i].x)
			m-=s[i].x,sum++,ans=max(ans,sum+m/mi*2);
		else break;
	}
	if(m>0){
		m%=mi;
		if(m>s[mis].x)ans++;
	}
	printf("%lld\n",ans);
	return 0;
}
