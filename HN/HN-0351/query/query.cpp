//g++ x.cpp -o x -std=c++14 -O2 -Wall
/*
check these in the last 10min
1. long long?
2. array size?
3. freopen?
4. int128?
5. segtree 4*size,dynamic segtree 2*logn*size
6. RP++
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r,k) for(int i=l;i<=r;i+=k)
#define rrep(i,r,l,k) for(int i=r;i>=l;i-=k)
#define loop(i,st,ed,nxt) for(int i=st;i!=ed;i=nxt)
#define meow ios_base::sync_with_stdio(false),cin.tie(0);
constexpr int N=1e4+5;
int a[N],mx[N];
void init()
{
}
void MEOW()
{
	int n,q;
	cin>>n;
	rep(i,1,n,1)cin>>a[i];
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		rep(i,1,n,1)mx[i]=-0x3f3f3f3f3f3f3f3f;
		rep(l,1,n,1)
		{
			int sum=0;
			rep(r,l,n,1)
			{
				if(r-l+1>R)break;
				sum+=a[r];
				if(r-l+1>=L)
					rep(i,l,r,1)mx[i]=max(mx[i],sum);
			}
		}
		unsigned int ans=0;
		rep(i,1,n,1)
		{
			ans^=((unsigned int)i*mx[i]);
		}
		cout<<ans<<'\n';
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	meow;
	int T=1;
	init();
	//cin>>T;
	rep(i,1,T,1)
	{
		MEOW();
	}
}
