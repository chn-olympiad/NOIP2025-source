#include<bits/stdc++.h>
using namespace std;
int c,t;
const int mod=998244353;
struct node
{
	int a,w;
	double s;
	bool operator<(const node&p)const
	{
		return ((p.s<s)||(p.s==s && p.a<a));
	}
};
node x[5005];
int main()
{
 	freopen("sale.in","r",stdin);
 	freopen("sale.out","w",stdout);
 	cin>>c>>t;
 	while(t--)
 	{
	 	int n,m,ans=0;
	 	int a[5005]={0};
	 	bool z=0,y=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];	
			if(a[i]!=a[i-1]&&i>=2)
				z=1;
			if(a[i]<=5e8)
				y=1;		
		}
		if(n<=10)
		{	
			int w[15],f[15][25]={0};
			int m0,k,rr,ans=0;
			for(int i=1;i<=n;i++)
				x[i].w=w[i]=1,x[i].a=a[i],x[i].s=(double)x[i].a/x[i].w;
			for(int j=1;j<=(int)pow(2,n);j++)
			{	
				for(int i=1;i<=n;i++)
				{
					x[i].a=a[i];
					x[i].s=(double)x[i].a/x[i].w;
				}
				m0=m,k=1,rr=0;
				//cout<<x[1].w<<" "<<x[2].w<<" "<<x[3].w<<endl;
				sort(x+1,x+n+1);
				while(k<=n)
				{
					if(m0>=x[k].w)
						m0-=x[k].w,rr+=x[k].a;
					k++;	
					//cout<<x[k].a<<endl;
				}
				int r2=0;
				for(int l=1;l<=n;l++)
				{
					for(int q=1;q<=m;q++)
					{
						f[l][q]=max(f[l-1][q],f[l-1][q-x[l].w]+x[l].a);
						//cout<<p<<" "<<q<<" "<<f[p][q];
					}
				}
				r2=f[n][m];
				//cout<<rr<<" "<<r2<<endl;
				if(rr==r2)
					ans++;
				w[1]++;
				for(int i=1;i<=n;i++)
				{
					if(w[i]>2)
						w[i]=1,w[i+1]++; 
					x[i].w=w[i];
				}
			}
			cout<<ans<<endl;
		}
		else if(z==0)
		{
			ans=1;
			for(int i=1;i<=n;i++)
				ans*=2,ans%=mod;
			cout<<ans<<endl;
		}
		/*else if(y==0)
		{
			
		}
		else if(m==2n-1)
		{
			
		}*/
	 	
	}
 	return 0;
}
