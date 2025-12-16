#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long LL;
#define PII pair<LL,LL>
#define fi first
#define se second
PII a[N];int n;LL m,b[N];
bool cmp(PII n1,PII n2){return n1.fi+n1.se<n2.fi+n2.se;}
signed main()
{
	freopen("candy.in","r",stdin);
//	freopen("candy6.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].fi>>a[i].se,b[i]=a[i].fi;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	int ans=0,l=1;
	while(b[l]*2<a[1].fi+a[1].se)m-=b[l],l++,ans++;
	int sum=m/(a[1].fi+a[1].se)*2;ans+=sum;m%=(a[1].fi+a[1].se);
	while(b[l]<=m)m-=b[l],l++,ans++;
//	printf("%d %d %d\n",a[1].fi,a[1].se,m);
//	printf("%d %d %d\n",a[2].fi,a[2].se,m);
//	for(int i=1;i<=l;i++)printf("%d ",b[i]);puts("");
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1

*/
