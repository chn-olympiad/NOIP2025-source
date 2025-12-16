#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
const int INF=1e18; 
int n,m;
struct node
{
	int x,y;
	bool operator <(const node &ot)const{return x<ot.x;}
}a[N];
int mini,minw;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	mini=1;
	for(int i=1;i<=n;i++)
		if(a[mini].x+a[mini].y>a[i].x+a[i].y)mini=i,minw=a[i].x+a[i].y;
	sort(a+1,a+1+n);
	int S=0;
	int ans=m/minw*2;
	for(int i=1;i<=n;i++)
	{
		S+=a[i].x;
		ans=max(ans,(m-S)/minw*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}
