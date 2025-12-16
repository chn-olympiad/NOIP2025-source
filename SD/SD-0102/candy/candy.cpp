#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=1e5+9;
const ll INF=1e17+9;
struct memory{
	ll x,y;
}num[N];ll S,m,ans;
int n;

/*
2 10
4 1
3 3

4
*/
/*
3 15
1 7
2 3
3 1

8
*/

inline int  read();

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("candy7.out","w",stdout);
	
	scanf ("%d %lld",&n,&m),S=INF;
	for (int i=1;i<=n;i++)
	{
		num[i]={read(),read()};
		S=min(S,num[i].x+num[i].y);
	}
	stable_sort(num+1,num+n+1,[&](memory u,memory v){
		return u.x<v.x;
	});
	
	for (int i=0;i<=n;i++)
	{
		m-=num[i].x;
		if (m>=0)
			ans=max(ans,m/S*2+i);
	}
	
	printf ("%lld\n",ans);
	
	return 0;
}

inline int  read()
{
	int o=0,c=0,g=0;
	while (c<'0' or c>'9')
		g=(c=='-'),c=getchar();
	while (c>='0' and c<='9')
		o=(o<<1)+(o<<3)+(c^48),c=getchar();
	return (!g)?o:-o;
}

