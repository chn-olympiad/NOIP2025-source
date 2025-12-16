#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+10;
int n,m,res=LONG_LONG_MAX,cnt,ans,sx[maxn];
struct candy{
	int x,y,val;
}c[maxn];
bool cmp(candy a,candy b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].x,&c[i].y);
		c[i].val=c[i].x+c[i].y;
		res=min(res,c[i].val);
	}
	sort(c+1,c+1+n,cmp);
	for(int i=1;i<=n;i++){
		sx[i]=sx[i-1]+c[i].x;
		if(m>=sx[i])
			ans=max(ans,2*((m-sx[i])/res)+i);
	}
	int p=2*(m/res);
	m%=res;
	for(int i=n;i>=1;i--)
		if(m>=sx[i]){
			p+=i;
			break;
		}
	ans=max(ans,p);
	printf("%lld\n",ans);
	return 0;
}//maybe 100pts?
//freopen("candy1.in","r",stdin);
//freopen("candy1.out","w",stdout);
