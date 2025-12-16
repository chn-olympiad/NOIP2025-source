#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
#define int long long
using namespace std;
const int N=100020;
int n,m;
struct _{
	int x,y;
}a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	fo(i,1,n)scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,[](_ x,_ y){return x.x+x.y<y.x+y.y;});
	int x=a[1].x+a[1].y;
	sort(a+1,a+n+1,[](_ x,_ y){return x.x<y.x;});
	int ans=(m/x)*2;
	fo(i,1,n)
	{
		m-=a[i].x;
		ans=max(ans,i+(m/x)*2);
	}
	cout<<ans;
	return 0;	
} 
/*
第一题A了
颗秒！ 
*/
