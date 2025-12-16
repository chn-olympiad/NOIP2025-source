#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5005,MOD=998244353,M=1e4+5;
double xjb[N];
LL totw[M];
int n,m;
int mm=m;
struct Candy
{
	int a;
	int w;
	double xjb;
}candy[N];
int cmp(Candy x,Candy y)
{
	if(x.xjb>y.xjb || x.xjb<y.xjb) return x.xjb>y.xjb;
	else return x.a>y.a;
}

LL maxsum=0;
LL cnt=0;
void dfs(int i,int ww)
{	
	if(ww==1) candy[i].w=1;
	else if(ww==2) candy[i].w=2;
	if(i==n)
	{
		memset(totw,0,sizeof(totw));
		for(int i=1;i<=n;i++)
		{
			cout<<candy[i].w<<" ";
		}
		cout<<endl;
		
		for(int i=1;i<=n;i++)
		{
			candy[i].xjb=1.0*candy[i].a/candy[i].w;			
		}
		sort(candy+1,candy+n+1,cmp);
		LL sum=0;
		mm=m;
		int tw=0;
		for(int i=1;i<=n;i++)
		{
			if(mm>=candy[i].w)
			{
				tw+=candy[i].w;
				sum+=candy[i].a;
			}
		}
		if(totw[tw]!=0)
		{
			if(totw[tw]!=sum)
			{
				cnt--;
				totw[tw]=max(totw[tw],sum);
			}
			else cnt++;
		}
		else 
		{
			totw[tw]=sum;
			cnt++;
		}
		cout<<cnt<<endl;
		/*
		if(sum>maxsum)
		{
			maxsum=sum;
			cnt=1;
		}
		else if(sum==maxsum) 
		{
			cnt++;
			cnt%=MOD;
		}
		cout<<"cnt "<<cnt<<endl;
		*/
		return;
	}

	dfs(i+1,1);
	dfs(i+1,2);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		maxsum=0;
		cnt=0;
		cin>>n>>m;
			mm=m;
			for(int i=1;i<=n;i++) cin>>candy[i].a;
			dfs(0,0);
			cout<<cnt%MOD;
			
	}
	return 0;	
}
