#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define inf
#define mod
#define maxn 100005
#define int long long
int n,m;
struct info{
	int x,y;
	bool operator <(info oth) const{ 
		return x<oth.x;
	}
}ls[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int mn=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&ls[i].x,&ls[i].y);
		cmin(mn,ls[i].x+ls[i].y);
	}
	std::sort(ls+1,ls+n+1);
	int ans=0,sum=0;
	for(int i=0;i<=n;i++){
		sum+=ls[i].x;
		if(sum>m) break;
		cmax(ans,i+(m-sum)/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}


