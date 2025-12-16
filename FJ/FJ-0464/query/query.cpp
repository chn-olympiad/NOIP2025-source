#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
int n,q;
int Lg2[50010];
ll a[50010],v[50010];
ll st[20][50010];
deque<int> ss;
inline ll query(int l,int r)
{
	int k=Lg2[r-l+1];
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	Lg2[1]=0;
	for(register int i=2;i<=n;i++) Lg2[i]=Lg2[i/2]+1;
	for(register int i=1;i<=n;i++) scanf("%lld",&a[i]),v[i]=v[i-1]+a[i];
	for(register int i=1;i<=n;i++) st[0][i]=v[i];
	for(register int i=1;i<=17;i++)
		for(register int j=1;j+(1<<i)-1<=n;j++)
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
	scanf("%d",&q);
	while(q--)
	{
		int L,R;
		scanf("%d%d",&L,&R);
		ull ans=0;
		if(L==R)
		{
			while(!ss.empty()) ss.pop_front();
			for(register int i=1;i<=n;i++)
			{
				while(!ss.empty())
				{
					int k=ss.front();
					if(k-1+L<i) ss.pop_front();
					else break;
				}
				if(i-1+L<=n)
				{
					ll sum=v[i-1+L]-v[i-1];
					while(!ss.empty())
					{
						int k=ss.back();
						if(v[k-1+L]-v[k-1]<=sum) ss.pop_back(); 
						else break;
					}
					ss.push_back(i);
				}
				int k=ss.front();
				ans^=1ull*i*(v[k-1+L]-v[k-1]);
			}
		}
		else
		{
			for(register int i=1;i<=n;i++)
			{
				ll sum=-1e18;
				for(register int j=max(0,i-R);j<i;j++)
				{
					int l=j+L,r=j+R;
					if(l<i) l=i;
					if(r>n) r=n;
					if(l<=r) sum=max(sum,query(l,r)-v[j]);
				}
				ans^=1ull*i*sum;
			}
		}
		cout<<ans,puts("");
	}
	return 0;
}
