#include<bits/stdc++.h>
#define eps 1e-7
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long double LD;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int> pii;
#define fi first
#define se second
#define MOD 998244353
#define MAXN 500005
int n;
pii p[MAXN];
LL m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d%d",&p[i].fi,&p[i].se);
	sort(p+1,p+n+1,[&](auto a,auto b)
		{return a.fi+a.se<b.fi+b.se;});
	// for(int i=1;i<=n;i++)cout<<p[i].fi<<' '<<p[i].se<<endl;
	vector<pii>vec1;
	for(int i=1;i<=n;i++)
		if(p[i].fi*2<=(p[1].fi+p[1].se))vec1.push_back({p[i].fi,i});
	sort(vec1.begin(),vec1.end(),[&](auto a,auto b)
		{return a.fi>b.fi;});
	LL ans=0;
	// cerr<<p[1].fi+p[1].se<<' '<<p[1].fi<<endl;
	// cerr<<p[2].fi+p[2].se<<' '<<p[2].fi<<endl;
	// cerr<<vec1.size()<<endl;
	// for(auto[a,id]:vec1)cerr<<a<<' ';cerr<<endl;
	int las=0;
	while(vec1.size()>1){
		auto p1=*prev(vec1.end());vec1.erase(prev(vec1.end()));
		auto p2=*prev(vec1.end());vec1.erase(prev(vec1.end()));
		if(p1.fi+p2.fi>=p[1].fi+p[1].se)break;
		if(m>=p1.fi)m-=p1.fi,ans++,swap(p[p1.se].fi,p[p1.se].se),las=p1.fi;
		if(m>=p2.fi)m-=p2.fi,ans++,swap(p[p2.se].fi,p[p2.se].se),las=p2.fi;
	}
	ans+=m/(p[1].fi+p[1].se)*2,m%=p[1].fi+p[1].se;
	if(m+las>=p[1].fi+p[1].se)ans++,m=m+las-(p[1].fi+p[1].se);
	sort(p+1,p+n+1,[&](auto a,auto b){return a.fi<b.fi;});
	// cerr<<p[1].fi<<endl;
	for(int i=1;i<=n;i++)
		if(m>=p[i].fi)m-=p[i].fi,ans++;
		else break;
	cout<<ans;

	return 0;
}