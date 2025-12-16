#include<bits/stdc++.h>
using namespace std;
long long m,ans;
int xx[100009],yy[100009],z[100009],n;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	int minm=2000000000;
	for(int i=1;i<=n;i++)
	{
		scanf("%d %d",&xx[i],&yy[i]);
		if(xx[i]+yy[i]<minm) minm=xx[i]+yy[i];
		z[i]=xx[i];
	}
		bool h=0;
		while(m>0)
	{   
		if(h)
		{
			printf("%lld",ans);
			return 0;
		}
		if(m-minm>=0){
			m-=minm;
			ans+=2;
		}else{
			int minn=114514270,where;
			for(int i=1;i<=n;i++)
			{
				if(xx[i]<minn){
					where=i;
					minn=xx[i];
				}
		    }if(m>=xx[where]){
				m-=xx[where];ans++;
				xx[where]=yy[where];
			}else h=1;
	    } 
	}
}
