#include <bits/stdc++.h>
using namespace std;
using llt=long long;
const int maxn=1e5+5;
int n;
llt m,sum=1e18,ans,pos=1e18;
struct node
{
	llt a,b,c;
};
node p[maxn];
bool cmp(node x,node y)
{
	if(x.a==y.a) return x.b<y.b;
	return x.a<y.a;
}
bool cmp2(node x,node y)
{
	return x.b<y.b;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].a>>p[i].b;
		p[i].c=p[i].a+p[i].b;
		if(p[i].c<=sum)
		{
			sum=min(sum,p[i].c);
			pos=min(p[i].a,pos);
		}
	}
	sort(p+1,p+n+1,cmp);
	ans=m/sum*2;
	for(int i=1;i<=n;i++)
	{
		if(p[i].a>m) break;
		ans=max(ans,(m-p[i].a)/sum*2+i);
		m-=p[i].a;
	}
	
	cout<<ans;
	return 0;
}
