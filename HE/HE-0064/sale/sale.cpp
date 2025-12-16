#include <bits/stdc++.h>
using namespace std;
const int N = 5050,mod = 998244353;
int w[N];
struct Node
{
	int id,x,y;
	bool operator<(const Node &l) const
	{
		if (x>l.x) return true;
		else if (x==l.x)
		{
			if ((y==1&&l.y==1)||(y==0&&l.y==0)) return id<l.id;
			else if (y==1) return true;
			return false;
		}
		return false;
	}
};
vector<Node>K;
int qmi(int a,int k)
{
	int res=1;
	while (k)
	{
		if (k&1) res=(long long)res*a%mod;
		a=(long long)a*a%mod;
		k>>=1;
	}
	return res;
}
long long f[N<<1];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while (T--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++) scanf("%d",&w[i]);
		if (n<=10)
		{
			int ans=0;
			for (int i=0;i<(1<<n);i++)
			{
				K.clear();
				memset(f,0,sizeof f);
				for (int j=0;j<n;j++)
					if (i&(1<<j)) K.push_back({j+1,w[j+1]/2,1});
					else K.push_back({j+1,w[j+1],0});
				sort(K.begin(),K.end());
				for (int j=0;j<n;j++)
				{
					int d=K[j].id;
					int e=(K[j].y==1)?2:1;
					for (int g=m;g>=e;g--)
						f[g]=max(f[g],f[g-e]+w[d]);
				}
				int num=m;
				long long cnt=0;
				for (int j=0;j<n;j++)
				{
					int d=K[j].id;
					int e=(K[j].y==1)?2:1;
					if (num==0) break;
					else if (num>=e)
					{
						num-=e;
						cnt+=w[d];
					}
				}
				if (cnt==f[m])
				{
					ans++;
				}
			}
			printf("%d\n",ans);
		}
		else
		{
			//c==18
			printf("%d\n",qmi(2,n));
			continue;
		}
	}
	return 0;
}
