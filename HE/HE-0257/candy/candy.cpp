#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct node{
	int x,y;
}a[N];
int n,m,minn=1e18,c1,c2,ans;
bool cmp( node a , node b )
{
	if( a.x==b.x )  return a.y<b.y;
	else  return a.x<b.x;
}
int count( int m )
{
	int cnt=0,tmp;
	for( int i=1 ; i<=n ; i++ )
	{
		if( a[i].x+a[i].y<=a[i+1].x && a[i].x+a[i].y<=m )
			tmp=m/(a[i].x+a[i].y),cnt+=tmp*2,m-=tmp*(a[i].x+a[i].y);
		else if( a[i].x<=m )  m-=a[i].x,cnt++;
	}
	return cnt;
}
signed main()
{
	freopen( "candy.in" , "r" , stdin );
	freopen( "candy.out" , "w" , stdout );
	cin>>n>>m;
	for( int i=1 ; i<=n ; i++ )
	{
		cin>>a[i].x>>a[i].y;
		minn=min( minn , a[i].x+a[i].y );
	}
	sort( a+1 , a+1+n , cmp );
	ans=m/minn*2;
	m-=ans/2*minn;
	c1=count( m );
	for( int i=1 ; i<=ans/2 ; i++ )
		c2=max( c2 , count( m+i*minn )-2*i );
	ans+=max( c1 , c2 );
	cout<<ans<<endl;
	return 0;
}
