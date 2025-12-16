#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MX=4000;
vector<int>d[MX+10];
int T,n,m,i,j,k,p[MX+10],a[MX+10];
bool f[MX+10];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		memset(d,0,sizeof(d));
		memset(f,0,sizeof(f));
		for(i=1;i<n;i++)
		{
			cin>>p[i];
			f[p[i]]=1;
			d[p[i]].push_back(i);
		}
		if(m<=2)
		{
			if(m==1)cout<<n<<'\n';
			else
			{
				ll res=0;
				for(i=2;i<=n;i++)
				{
					a[i]=d[i].size();
					if(a[i]>0)res+=a[i]+2;
				}
				for(i=0;i<d[1].size();i++)
				{
					int zz=d[1][i];
					if(d[zz].size()==0)res++;
					a[1]=max(a[1],a[i]);
				}
				res+=a[1]+2;
				cout<<res<<'\n';
			}
		}
	}
	return 0;
}
