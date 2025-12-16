#include <bits/stdc++.h>
//#define int long long
#define ull unsigned long long
using namespace std;
const int N = 5e4+5;
int n,m,a[N],q[N],lt,rt;
long long t[N],ans[N],s[N];
#define lowbit(x) (x&(-x))
inline void add(int x,long long v)
{
	for(;x&&t[x]<v;x-=lowbit(x))
		t[x] = v;
}
inline long long ask(int x)
{
	long long res = -2e18;
	for(;x<=n;x+=lowbit(x)) res = max(res,t[x]);
	return res;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i = 1;i<=n;i++)
		cin>>a[i],s[i] = s[i-1]+a[i];
	cin>>m;
	int Lim = max((int)1e8/(m*n),3);
	cerr<<Lim<<'\n';
	while(m--)
	{
		int l,r;
		cin>>l>>r;
		for(int i = 1;i<=n;i++)
			t[i] = -2e18;
		lt = 1,rt = 0;
		int lim = Lim;
		if(r<=32) lim = r;
		if(l>n/2) lim = 0;
		for(int i = 1;i<r;i++)
		{
			while(lt<=rt&&s[q[rt]]<=s[i]) rt--;
			q[++rt] = i;
		}
		for(int i = 0;i<n;i++)
		{
//			if(lim==0&&i>n-l) break;
			while(lt<=rt&&q[lt]<i+l) lt++;
			if(i+r<=n)
			{
				while(lt<=rt&&s[q[rt]]<=s[i+r]) rt--;
				q[++rt] = i+r;
			}
			for(int j = min(rt,lt+lim);j>=lt;j--)
				add(q[j],s[q[j]]-s[i]);
			ans[i+1] = ask(i+1);
		}
		if(l!=r&&r>32)
		{
			for(int i = 1;i<=n;i++)
				t[i] = -2e18;
			lt = 1,rt = 0; 
			for(int i = n;i>n-r;i--)
			{
				while(lt<=rt&&s[q[rt]]>=s[i]) rt--;
				q[++rt] = i;
			}
			for(int i = n;i;i--)
			{
//				if(lim==0&&i<l) break;
				while(lt<=rt&&q[lt]>i-l) lt++;
				if(i-r>=0)
				{
					while(lt<=rt&&s[q[rt]]>=s[i-r]) rt--;
					q[++rt] = i-r;
				}
				for(int j = min(rt,lt+lim);j>=lt;j--)
					add(n-q[j],s[i]-s[q[j]]);
				ans[i] = max(ans[i],ask(n-i+1));
			}
		}
		ull out = 0;
		for(int i = 1;i<=n;i++)
			out^=(ull)ans[i]*i;//,cout<<ans[i]<<' ';
		cout<<out<<'\n';
	}
	return 0;
}

