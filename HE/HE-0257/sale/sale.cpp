#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,MOD=998244353;
struct node{
	int id,a,b,w;
}a[N],b[N];
int c,T,n,m,m1,m2,ans,ans1,ans2;
bool cmp( node a , node b )
{
	if( a.b!=b.b )  return a.b>b.b;
	else if( a.a!=b.a )  return a.a>b.a;
	else  return a.id<b.id;
}
bool cmp1( node a , node b )  {  return a.a>b.a;  }
int ksm( int x , int y )
{
	int res=1;
	while( y )
	{
		if( y&1 )  res=res*x%MOD;
		x=x*x%MOD,y>>=1;
	}
	return res;
}
signed main()
{
	freopen( "sale.in" , "r" , stdin );
	freopen( "sale.out" , "w" , stdout );
	cin>>c>>T;
	while( T-- )
	{
		cin>>n>>m;
		ans=0;
		for( int i=1 ; i<=n ; i++ )
			cin>>a[i].a,a[i].id=i;
		sort( a+1 , a+1+n , cmp1 );
//		for( int i=1 ; i<=n ; i++ )
//			cout<<a[i].a<<" ";
//		cout<<endl;
		if( a[1].a==a[n].a || m==2*n-1 )
		{
			cout<<ksm( 2 , n )<<endl;
			continue;
		}
		if( m==2*n-2 )
		{
			ans=ksm( 2 , n );
			if( a[n-1].a!=a[n].a && a[n-1].a/2<a[n].a )  ans=( ans+MOD-1 )%MOD;
			cout<<ans<<endl;
			continue;
		}
		if( n<=10 )
		{
			for( int s=0 ; s<( 1<<n ) ; s++ )
			{
				ans1=ans2=0,m1=m2=m;
				for( int i=1 ; i<=n ; i++ )
				{
					if( (1<<(i-1)) & s )  b[i].w=1,b[i].b=a[i].a;
					else  b[i].w=2,b[i].b=a[i].a/2;
					b[i].a=a[i].a,b[i].id=a[i].id;
				}
	//			for( int i=1 ; i<=n ; i++ )
	//				cout<<b[i].w<<" "<<b[i].b<<endl;
				for( int i=1 ; i<=n ; i++ )
				{
					if( m2==2 && i+2<=n && b[i].w==2 )
					{
						int id1=0,id2=0;
						for( int j=i+1 ; j<=n ; j++ )
						{
							if( b[j].w==1 )
							{
								if( id1==0 )  id1=j;
								else if( id2==0 )  id2=j;
							}
						}
						m2-=2,ans2+=max( b[i].a , b[id1].a+b[id2].a );
						break;
					}
					if( m2==3 && i+2<=n && b[i].w==2 )
					{
						int id1=0,id2=0,id3=0;
						for( int j=i+1 ; j<=n ; j++ )
						{
							if( b[j].w==1 )
							{
								if( id1==0 )  id1=j;
								else if( id2==0 )  id2=j;
								else if( id3==0 )  id3=j;
							}
						}
						m2-=2,ans2+=max( b[i].a+b[id1].a , b[id1].a+b[id2].a+b[id3].a );
						break;
					}
					if( m2>=b[i].w )  m2-=b[i].w,ans2+=b[i].a;
				}
				sort( b+1 , b+1+n , cmp );
				for( int i=1 ; i<=n ; i++ )
					if( m1>=b[i].w )  m1-=b[i].w,ans1+=b[i].a;
	//			cout<<ans1<<" "<<ans2<<endl;
				if( ans1>=ans2 )  ans=( ans+1 )%MOD;
	//			if( ans1>ans2 )  cout<<"*"<<endl;
	//			cout<<endl;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
