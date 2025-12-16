#include<bits/stdc++.h>
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _antirep(i,a,b) for(int i=(a);i>=(b);--i)
#define int LL
using namespace std;
typedef long long LL;

const int N=1e5+5;

int n,m,d[N],ans;
struct node
{
	int a,b;
}e[N];

bool cmp1(node A,node B)
{
	return A.a+A.b<B.a+B.b; 
}  

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	_rep(i,1,n) cin>>e[i].a>>e[i].b,d[i]=e[i].a;
	
	sort(e+1,e+n+1,cmp1); 
	sort(d+1,d+n+1);
	_rep(i,2,n) d[i]+=d[i-1];
	
	_rep(i,0,n)
	{ 
		if(d[i]>m) break;
		int t=m-d[i];
		ans=max(ans,i+(t/(e[1].a+e[1].b)*2));
	}
	
	cout<<ans<<"\n";
	return 0;
}  
