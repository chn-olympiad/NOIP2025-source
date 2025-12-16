#include<bits/stdc++.h>
#define int long long
using namespace std;
int c;
int n,m;
int a[5005];
struct candy
{
	int n,w;
	bool operator<(const candy&y)const
	{
		return n*2/w==y.n*2/y.w?w>y.w:n*2/w>y.n*2/y.w;
	}
};
candy ca[5005];
void work()
{
	cin>>n>>m;
	for(int i=0;i<n;i++)cin>>a[i];
	int tm,mx,th;
	int ans=0;
	for(int i=0;i<(1<<n);i++)
	{
		tm=m;
		th=mx=0;
		for(int j=0;j<n;j++)
		{
			ca[j].n=a[j];
			ca[j].w=1+((i&(1<<j))>0);
		}
		stable_sort(ca,ca+n);
		int ls=-1;
		for(int j=0;j<n&&tm;j++)
		{
			if(tm<ca[j].w)
			{
				if(ls!=-1&&!mx)
				{
					//if(th==3)cout<<"!"<<ls<<" ";
					mx=th-ca[ls].n+ca[j].n;
				}
				continue;
			}
			if(ca[j].w==1)ls=j;
			tm-=ca[j].w;
			th+=ca[j].n;
		}
		//cout<<" "<<th<<" "<<mx<<"\n";
		ans+=th>=mx;
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin>>c>>t;
	for(int i=0;i<t;i++)work();
	return 0;
}
