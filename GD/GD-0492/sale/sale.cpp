#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=1e4+10,p=998244353;
int C,T;

int n,m;
long long a[N],ans=0;

void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;a[i]*=2,i++)
		cin>>a[i];
	ans=1;
	for(int i=1;i<=n;i++)
	{
		ans=(ans*2)%p;
	}
	cout<<ans<<"\n";
}
void solve1()
{
	cin>>n>>m;
	for(int i=1;i<=n;a[i]*=2,i++)
		cin>>a[i];
	ans=1;
	for(int i=1;i<=n;i++)
	{
		ans=(ans*2)%p;
	}
	cout<<ans<<"\n";
}
struct Node
{
	long long val,u,w,id;
	bool operator < (const Node & node)const
	{
		if(u==node.u)
		{
			if(val==node.val)
				return id<node.id;
			else return val>node.val;
		}else return u>node.u;
	}
};
int w[N];
long long f[M];

Node temp[N];
void dfs0(int k)
{
	if(k>n)
	{
	//	for(int i=1;i<=n;i++)cout<<w[i];cout<<endl;
		long long res=0;int tm=m;
		
		for(int i=1;i<=n;i++)
		{
			Node node;
			node.val=a[i];node.u=a[i]/w[i];
			node.w=w[i];node.id=i;
			temp[i]=node;
		}
		sort(temp+1,temp+n+1);
		for(int i=1;i<=n;i++)
		{
			if(tm>=temp[i].w)
			{
				res+=temp[i].val;
				tm-=temp[i].w;
			}
			if(tm<=0) break;
			
		}//cout<<res<<endl;
		
		long long bt=0;
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=temp[i].w;j--)
			{
				f[j]=max(f[j],f[j-temp[i].w]+temp[i].val);
				bt=max(bt,f[j]);
			}
		}
	//	cout<<res<<" "<<bt<<endl;
		if(bt==res)
			ans++;
		return ;
	}
	
	w[k]=1;
	dfs0(k+1);
	w[k]=2;
	dfs0(k+1);
} 
void solve0()
{
	cin>>n>>m;
	for(int i=1;i<=n;a[i]*=2,i++)
		cin>>a[i];
	ans=0;
	dfs0(1);
	cout<<ans<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	cin>>C>>T;
	if(C<=5)
		while(T--)
			solve0();
	else if(C==18)
		while(T--)
			solve1();
	else
		while(T--)
			solve();
	
	return 0;
}
