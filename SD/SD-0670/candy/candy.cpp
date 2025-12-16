#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define PII pair<double,int>
#define c(x) cerr<<#x<<" = "<<x<<endl;
#define lowbit x&-x
#define P(x,y) make_pair(x,y)

using namespace std;
const int N=1e5+10,inf=1e18;
struct node{
	int a,b;
}s[N];
int n,m;
bool cmp(node a,node b)
{
	return a.a<b.a;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int minn=inf,d=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&s[i].a,&s[i].b);
		if(s[i].a+s[i].b<minn)
		{
			minn=s[i].a+s[i].b;
			d=i;
		}
	}
	sort(s+1,s+n+1,cmp);
	int ans=m/minn*2,sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=s[i].a;
		if(m<sum) break;	
		ans=max(ans,i+((m-sum)/minn*2));
	}
	cout<<ans<<endl;
	return 0;
} 
/*

9 17
17 11
16 9
9 11
5 8
9 17
17 6

19 11
19 11
19 6

3 12
10 18
8 17
5 7

18 11
18 11
19 15
18 18
18 18
17 9


3 15
1 7
2 3
3 1

2 10
4 1
3 3
*/











