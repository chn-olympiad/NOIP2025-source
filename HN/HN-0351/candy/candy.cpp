//g++ candy.cpp -o candy -std=c++14 -O2 -Wall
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
constexpr int N=1e5+5,inf=0x3f3f3f3f3f3f3f3f;
struct node{int x,y;}a[N];
bool cmp(node A,node B){return A.x<B.x;}
void init()
{
}
void MEOW()
{
	int n,m;
	cin>>n>>m;
	rep(i,1,n,1)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	int cnt=-1,ans=0,sum=0;
	a[0].x=a[0].y=inf;
	int mi=inf;
	rep(i,1,n,1)mi=min(mi,a[i].x+a[i].y);
	rep(i,0,n,1)
	{
		++cnt;
		if(i>0)sum+=a[i].x;
		//cout<<mi<<' ';
		if(sum<=m)ans=max(ans,cnt+(m-sum)/mi*2);
		else break;
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	meow;
	int T=1;
	init();
	//cin>>T;
	rep(i,1,T,1)
	{
		MEOW();
	}
}
