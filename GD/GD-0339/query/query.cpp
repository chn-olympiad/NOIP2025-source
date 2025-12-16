/*
考前30min检查一次文件
不要发呆，对的你你的训练时间
*/
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int N=5e4+7;
int n,q,ql,qr;
ll a[N],s[N];
inline ull query()
{
	ull res=0;
	for(int i=1;i<=n;i++)
	{
		ll mx=-1218021100000000;
		for(int l=1;l<=n;l++)
		{
			if(l+qr-1<i) continue;
			for(int len=qr;len>=ql;len--)
			{
				if(l+len-1>n) continue;
				const int r=l+len-1;
				if(l<=i&&i<=r) mx=max(mx,s[r]-s[l-1]);
				else break;
			}
		}
		res=res^((unsigned long long)(i*mx));
	}
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		cin>>ql>>qr;
		cout<<query()<<'\n';
	}
	cout.flush();
	return 0;
}
/*
思路：暴力吧 
*/
