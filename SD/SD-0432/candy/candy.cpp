#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct candy{
	int x,y;
}a[N];
struct sc{
	int num;
	double bi;
};
int n;
long long m,ans;
vector <sc> b;
inline bool cmp(const sc& a,const sc& b) { return a.bi < b.bi ; }
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	scanf("%d%lld",&n,&m),b.reserve(n<<1);
	for(int i=1;i<=n;i++)
		scanf("%d%d",&a[i].x,&a[i].y),b.emplace_back((sc){1,a[i].x}),
		b.emplace_back((sc){2,((double)a[i].x+a[i].y)/2.0});
	sort(b.begin(),b.end(),cmp);
	for(sc ca:b)
		if(m>=ca.num*ca.bi){
			if(ca.num==1)
				ans++,m-=ca.bi;
			else
				ans+=m/ca.bi,m-=(m/ca.bi)*(ca.bi);
		}
	cout<<ans;
	return 0;
}
/*
33 min 切 T1 是不是没救了（ 
*/
// Meadow grass, swing slow. The twilight paints the end of summer.
