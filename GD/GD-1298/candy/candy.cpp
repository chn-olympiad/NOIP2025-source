#include <bits/stdc++.h>
using namespace std;
#define LL long long
#define ULL unsigned long long
#define DB double 
#define For(z,e1,e2) for(int z=(e1);z<=(e2);z++)
#define Rof(z,e1,e2) for(int z=(e1);z>=(e2);z--)
#define pb emplace_back
#define mp make_pair
#define pii pair<int,int>
#define all(ev) ev.begin(),ev.end() 
#define sz(ev) (int)ev.size()
#define fi first
#define se second
const LL mod=998244353ll;
mt19937 gen(time(NULL));
int rnd(int l,int r) { return gen()%(r-l+1)+l; }

void main_init()
{
	
}
const int N=2e5+10;
struct Node 
{
	int a,b,s;
	bool operator< (const Node& T) const
	{
		if(s==T.s) return a==T.a?b<T.b:a<T.a;
		else return s<T.s;
	}
} p[N];
int n,a[N];
LL m,sum[N];
void main_solve()
{
	cin>>n>>m;
	For(i,1,n)
	{
		cin>>p[i].a>>p[i].b;
		p[i].s=p[i].a+p[i].b;
	}
	sort(p+1,p+n+1);
	For(i,1,n) a[i]=p[i].a;
	sort(a+1,a+n+1);
	For(i,1,n) sum[i]=sum[i-1]+a[i];
	LL res=-1;
	For(i,0,n)
	{
		if(m<sum[i]) break;
		LL t=i;
		t+=(m-sum[i])/p[1].s*2;
		res=max(res,t);
	} 
	cout<<res<<'\n';
}
int main()
{
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	main_init();
//	int _; cin>>_; For(__,1,_)
		main_solve();
	return 0;
} 
