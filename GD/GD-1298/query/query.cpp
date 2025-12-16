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
const int N=5e4+10;
int a[N],n,q;
LL s[N];
void main_solve()
{
	cin>>n;
	For(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		ULL ans=0;
		For(i,1,n)
		{
			LL k=-1e18;
			For(len,L,R)
				For(j,max(1,i-len+1),i)k=max(k,s[j+len-1]-s[j-1]);
			ans^=((ULL)i*k);
		}
		cout<<ans<<'\n';
	}
}
int main()
{
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	main_init();
//	int _; cin>>_; For(__,1,_)
		main_solve();
	return 0;
} 
