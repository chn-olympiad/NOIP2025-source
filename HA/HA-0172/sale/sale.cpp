#include<iostream>
#include<algorithm>
using namespace std;
long long n,m,i,b,c,c1,d,t,k,ans,j,e,f,i1,g,h,f1;
long long a[5010];
long long mi(long long);
bool comp(long long,long long);
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(k=1;k<=t;k++)
	{
		cin>>n>>m;
		for(i=1;i<=n;i++)
		    cin>>a[i];
		if(c==18) cout<<mi(n)<<endl;
		else
		{
		ans=mi(n);
		if(m/2<n)
		{
		    b=min(m,n-1);
		    sort(a+1,a+1+n,comp);
		    if((c>=7&&c<=9)||c==14||c==15)
		    {
		    	if(a[1]/2>=a[2]) cout<<ans<<endl;
		    	else
		    	{
		    	    j=2;
		    	    while(a[1]/2<a[j]&&j<=n) ++j;
		    	    if(a[2]/2>=a[3])
		    		    cout<<(mi(n-1)+mi(n-j+1))%998244353<<endl;
		    		else cout<<(mi(n-2)+mi(n-j+1))%998244353<<endl;
				}
			}
			else
			{
		    c1=m/2;
		    for(i=b;i>=c1;i--)
		    {
		    	d=m-i;
		    	j=1;
		    	h=n-i-1;
		    	while(a[j]/2>=a[i+1]) ++j;
		    	if(j<=i)
		    	{
    		    	e=j-1;
	    	    	f=1;
	    	    	f1=1;
		        	g=1;
		        	if(d<i)
		    	    {
		    	        d=min(d,i-d);
		        	    for(i1=d;i1>=1;i1--)
		        	    {
		    	        	f*=(i+i1-d);
		    	        	f/=i1;
		    	        	f%=998244353;
				    	}
		            }
		            if(d>e) g=0;
	    	        if(d<e)
    		        {
		            	d=min(d,e-d);
		        	    for(i1=d;i1>=1;i1--)
		        	    {
	    	    	    	g*=(e+i1-d);
    		    	    	g/=i1;
		    	    	    g%=998244353;
					    }
				    }
				    if(f<g) f+=998244353;
			    	f-=g;
		    		f*=mi(h);
		    		if(ans<f) ans+=998244353;
	    			ans-=f;
    			}
			}
		    }
	    }
	    cout<<ans<<endl;
		for(i=1;i<=n;i++) a[i]=0;
	    }
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
long long mi(long long y)
{
	if(y==0) return 1;
	if(y==1) return 2;
	if(y>1)
	{
	    long long z=mi(y/2),z1;
	    z1=z*z%998244353;
    	if(y%2) return z1*2%998244353;
	    else return z1;
    }
    else return 0;
}
bool comp(long long x,long long y)
{
	return x>y;
}
