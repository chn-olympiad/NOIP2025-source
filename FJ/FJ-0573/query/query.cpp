#include <iostream>
using namespace std;

#define int unsigned long long
int lowbit(int x)
{
	return x&-x;
}
int s[50005];
int n;
void change(int pos,int w)
{
	while(pos<=n)
	{
		s[pos]+=w;
		pos+=lowbit(pos);
	}
}
int query(int pos)
{
	int ans=0;
	while(pos)
	{
		ans+=s[pos];
		pos-=lowbit(pos);
	}
	return ans;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int a;
		cin>>a;
		change(i,a);
	}
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			int nowans=-1e18;
			for(int len=l;len<=r;len++)
			{
				for(int l=1;l<=n;l++)
				{
					int r=l+len-1;
					if(r>n || r<i || l>i)
					{
						continue;
					}
					nowans=max(nowans,query(r)-query(l-1));
				}
			}
			ans^=(i*nowans);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
