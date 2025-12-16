#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define ft first
#define sc second
#define pb(x) push_back(x)
#define lowbit(x) ((x)&(-(x)))

const ll P= 998244353,N=5008;
int c,t;
int n,m;
int a[N],z[N];
int ans;

bool check()
{
	pii tmp[N]={{0,1}};
	int sum=0,last2=0,last=0,last1=0;
	for(int i=1;i<=n;i++)
		tmp[i]={a[i],z[i]};
	sort(tmp+1,tmp+1+n,[](pii a,pii b){return (1.0*a.ft/a.sc)>(1.0*b.ft/b.sc);});
	for(int i=1;i<=n;i++)
	{
		if(sum==m) break;
		if(sum+tmp[i].sc<=m)
		{
			sum+=tmp[i].sc;
			if(tmp[i].sc==1)
			{
				last1=last;
				last=i;
			}
		}
		else
		{
			if(last2==0&&tmp[i].sc==2)
				last2=i;
		}
	}
	if((sum==m&&tmp[last1].sc==1&&tmp[last].sc==1&&tmp[last2].ft>tmp[last].ft+tmp[last1].ft)||(sum!=m&&tmp[last].ft<tmp[last2].ft))
		return false;
	return true;
}

void dfs(int p)
{
	if(p>n)
	{
		if(check())
		{
			ans++;
//			for(int i=1;i<=n;i++)
//				cout<<z[i];
//			cout<<endl;
		}
		return ;
	}
	for(int i=1;i<=2;i++)
	{
		z[p]=i;
		dfs(p+1);
	}
	return ;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n<=15)
		{
			ans=0;
			memset(z,0,sizeof(z));
			dfs(1);
			cout<<ans%P<<"\n";
		}
	}
	cout<<endl;
	return 0;
}

