#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5010],f=1,p1,e[11],s,u1,u2,u3,e1[11],o;
long long yw=998244353;
struct fg
{
	int q,w;
	double r;
}p[5010];
char d;
long long read()
{
	d=getchar();
	while(d<'0'||d>'9')d=getchar();
	o=d-'0';
	d=getchar();
	while('0'<=d&&d<='9')
	{
		o=o*10+d-'0';
		d=getchar();
	}
	return o;
}
long long pow1(int y)
{
	if(y==1)return 2;
	else if(y==0) return 1;
	else 
	{
		p1=pow1(y/2);
    	if(y%2==0) return (p1*p1)%yw;
    	else return (((p1*p1)%yw)*2)%yw;
    }
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int o=1;o<=t;o++)
	{s=0;
	f=1;
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
	    	a[i]=read();
	    	if(i>1&&a[i]!=a[i-1])f=0;
	    }
	    if(f==1)
	    {
	    	s=pow1(n);
		}
		else
		{
			int k=1;
			for(int i=0;i<=pow(2,n)-1;i++)
			{
				int u=i,oi=1;
				for(int j=1;j<=n;j++)
				{e1[i]=0;
					e[j]=u%2+1;
					u=u/2;
					p[j].q=a[i],p[j].w=e[j],p[j].r=(a[j]*1.0/e[j]);
				}
			
    			for(int i=1;i<=n;i++)
	    		{
		    		for(int j=1;j<=n-i;j++)
			    	{
	    				if(p[j].r<p[j+1].r)
    					{
					    	swap(p[j],p[j+1]);
				    	}
			    		else if(p[j].r==p[j+1].r&&p[j].q<p[j+1].q)swap(p[j],p[j+1]);
	 	    		}
	    		}
    			int re=m;
    			for(int i=1;i<=n;i++)
    			{
    				if(p[i].q<=re)
    				{
    					re-=p[i].q;
    					e1[i]=1;
	    			}
	    		}
	    		for(int i=1;i<n;i++)
	    		{
		    	for(int j=2;j>=i,j<=n;j++)
    			for(int k=1;k<=n,k!=i,k!=j;k++)
	    		{
		    		if(e1[i]==1&&e1[j]==1&&e1[k]==0&&(p[i].w==1&&p[j].w==1&&p[k].w==2)&&((p[i].q+p[j].q)<p[k].q))oi=0;
	    		}
	    	    }
		    	if(oi==1)s++;
			}
		}
		cout<<s<<endl;
	}
	return 0;
}
/*
0 1
3 3
1 1 1
0 4
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
5 4
246265333 244638229 387883731 1627104 222404964
*/
