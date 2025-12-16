#include<bits/stdc++.h>
#define int long long
//#define ll long long
using namespace std;
const int N=1e5+10;
int n,m,minz=LONG_LONG_MAX,ans;
struct px{
	int x,y;
}x[N];
bool cmp(px x,px y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i].x,&x[i].y);
		minz=min(minz,x[i].x+x[i].y);
	}
	ans+=m/minz<<1;
	m%=minz;
	sort(x+1,x+n+1,cmp);
	int i=1;
	while(i<=n&&m>=x[i].x) m-=x[i].x,ans++,i++;
	while(m){
		int xx=m+minz,sum=0,num=0;
		while(i<=n&&sum+x[i].x<=xx) sum+=x[i].x,num++,i++;
		if(num>=2) m=xx-sum,ans+=num-2;
		else break;
	}
	printf("%lld",ans);
	return 0;
}
