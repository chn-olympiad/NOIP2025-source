#include<bits/stdc++.h>
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,l,r) for(int i=(l);i>=(r);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
#define pi pair<int,int>
#define eb emplace_back
#define vi vector<int>
#define fi first
#define se second
#define ll long long
using namespace std;
const int N=2e5+7,inf=2e9;
int n,mn=inf;
ll m,ans,sum;
pi p[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	fo(i,1,n) scanf("%d%d",&p[i].fi,&p[i].se),mn=min(mn,p[i].fi+p[i].se);
	sort(p+1,p+n+1);
	fo(i,0,n)
	{
		if(i) sum+=p[i].fi;
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	printf("%lld",ans);
}
