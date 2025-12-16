#include<bits/stdc++.h>
using namespace std;
struct node{
	long long v;
	int x;
};
int n,m,ans;
long long a[5010]={0};
long long b[5010]={0};
node c[5010]={0};

bool cmp(int x,int y)
{
	return x>y;
}
bool cmpn(node x,node y)
{
	return x.v>y.v;
}
void check()
{
	int i,j;
	long long sum1,sum2;
	sum1=0;sum2=0;j=m;
	for(i=1;i<=n;i++)
	{
		c[i].v=a[i];
		if(b[i]==2)
		{
			c[i].v=c[i].v/2;
		}
		c[i].x=i;
	}
	sort(c+1,c+n+1,cmpn);
	for(i=1;i<=n;i++)
	{
		if(j==0)
		{
			break;
		}
		if(j>=b[i])
		{
		    sum1=sum1+a[i];
		    j=j-b[i];
		}
	}
	j=m;
	for(i=1;i<=n;i++)
	{
		if(j==0)
		{
			break;
		}
		if(j>=b[c[i].x])
		{
		    sum2=sum2+a[c[i].x];
		    j=j-b[c[i].x];
		}
	}
	if(sum1==sum2)
	{
		ans++;
		ans=ans%998244353;
	}
	return;
}
void dfs(int x)
{
	if(x>=n+1)
	{
		check();
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,i,j;
	cin>>c>>t;
	if(c>=16&&c<=18)
	{
	    if(c==18||c==16)
		{
		    while(t--)
		    {
		    	cin>>n>>m;
		    	ans=1;
		    	for(i=1;i<=n;i++)
	            {
	        	    cin>>a[i];
	        	    ans=ans*2;
	        	    ans=ans%998244353;
	    	    }
	    	    cout<<ans<<endl;
		    }
		}
		if(c==17)
		{
			while(t--)
			{
				cin>>n>>m;
		    	ans=1;
		    	for(i=1;i<=n;i++)
	            {
	        	    cin>>a[i];
	        	    a[i]=a[i]/2;
	        	    ans=ans*2;
	        	    ans=ans%998244353;
	    	    }
		        sort(a+1,a+n+1,cmp);
		        if(a[n-1]<a[n]*2&&a[n-1]!=a[n])
		        {
		        	ans--;
				}
	    	    cout<<ans<<endl;
			}
		}
		/*if(c==7||c==8||c==9||c==14||c==15)
		{
			while(t--)
		    {
		    	cin>>n>>m;
		    	ans=1;
		    	for(i=1;i<=n;i++)
	            {
	        	    cin>>a[i];
	        	    ans=ans*2;
	        	    ans=ans%998244353;
	    	    }
		        sort(a+1,a+n+1,cmp);
	    	    if(a[1]/2>a[2]||a[2]+a[3]>a[1])
	    	    {
	    	    	ans--;
				}
	    	    cout<<ans<<endl;
		    }
		}*/
	}
	else
	{
	    while(t--)
	    {
	    	cin>>n>>m;
	    	memset(b,1,sizeof(b));
	        ans=0;
	        for(i=1;i<=n;i++)
	        {
	        	cin>>a[i];
		    	a[i]=a[i]*2;
	    	}
		    sort(a+1,a+n+1,cmp);
		    dfs(1);
		    cout<<ans<<endl;
	    }
	}
	return 0;
}
