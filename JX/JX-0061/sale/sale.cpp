#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
int c,t,n,m,a[N],cnt[N],dp[N];
bool f=0;
struct node
{
	int a,c;
	double w;
}b[N];
bool cmp(node x,node y)
{
	if(x.w==y.w)return x.a>y.a;
	else return x.w>y.w;
}
int qp(int a,int b)
{
	int ans=1;
	while(b>0)
	{
		if(b%2==1)
			ans=ans*a;
		b=b>>1;
		a=a*a;
	}
	return ans;
}
void zy(int x)
{
	int t=n-1;
	while(x>0)
	{
		if(x>=qp(2,t))
		{
			x=x-qp(2,t);
			cnt[n-t]=1;
		}
		else cnt[n-t]=0;
		t--;
	}
}
/* dp()
{
	memset()
	for(int i=1;i<=n;i++)
}*/
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		f=0;
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=2;i<=n;i++)
			if(a[i]!=a[i-1])f=1;
		if(f==0)
		{
			cout<<qp(2,n)<<'\n';
			continue;
		}
		for(int i=0;i<qp(2,n);i++)
		{
			for(int i=1;i<=n;i++)cnt[i]=0;
			zy(i);
			for(int j=1;j<=n;j++)
			{
				b[j].a=a[j];b[j].c=cnt[j]+1;
				b[j].w=(b[j].a*1.0)/(cnt[j]+1);
			}
			sort(b+1,b+1+n,cmp);
			int sum=0,k=1;
			int rm=m,tmp=0;
			bool ff=0;
			while(rm>0&&k<=n)
			{
				if(rm-b[k].c>=0)
				{
					rm=rm-b[k].c;
					sum=sum+b[k].a;
				}
				else {ff=1;tmp=b[k].a+tmp;}
				k++;
			}
			if(ff==0)ans++;
			else if(tmp<=sum)ans++;
		}
		cout<<ans<<'\n';
	}

	return 0;
}
