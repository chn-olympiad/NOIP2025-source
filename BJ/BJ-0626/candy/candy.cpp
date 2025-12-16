#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e5+10;
struct node
{
	int x,y;
}a[N],b[N];
bool cmp1(node q,node w){return q.x<w.x;}
bool cmp(node q,node w){return q.x+q.y<w.x+w.y;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,b[i]=a[i];
	sort(a+1,a+1+n,cmp),sort(b+1,b+1+n,cmp1);
	int t=a[1].x+a[1].y,ans=(m/t)*2,s=0;
	for(int i=1;i<=n;i++)
	{
		s+=b[i].x;
		if(s>m) break;
		int res=i+(m-s)/t*2;
		ans=max(ans,res);
	}
	cout<<ans;
	return 0;
}
