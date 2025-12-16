#include<bits/stdc++.h>
using namespace std;
long long n,a[1010],q,l,r,b[1010],t,ans,k[30],p,kk[30],kkk[30],ll=1,kkkk[30];
long long INF=(long long)1<<62;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q>>l>>r;
	for(int i=1;i<=n;i++)
		b[i]=-1000000000000000;
	for(int i=l;i<=r;i++)
	{
		for(int j=1;j<=n-i+1;j++)
		{
			for(int k=j;k<=j+i-1;k++)
			{
				b[k]=max(b[k],a[j+i-1]-a[j-1]);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		b[i]*=i;
		if(b[i]<0)
		{
			t++;
			ans=ans^(INF+b[i]);
		}
		else if(b[i]==0)
		{
			t++;
		}
		else
		{
			ans=ans ^ b[i];
		}
	}
	if(t%2==0)
		cout<<ans<<endl;
	else
	{
		p=1;
		while(ans)
		{
			k[p]=ans%10;
			ans/=10;
			p++;
		} 
		kk[1]=1;
		for(int i=1;i<=62;i++)
		{
			memcpy(kkkk,kk,sizeof(kk));
			memset(kk,0,sizeof(kk));
			for(int i=1;i<=ll;i++)
			{
				kk[i]+=kkkk[i]*2;
				if(kk[i]>=10)
				{
					kk[i+1]=1; 
					kk[i]-=10;
				}	
			}
			if(kk[ll+1])
				ll++;
		}
		memcpy(kkkk,kk,sizeof(kk));
		for(int i=1;i<=ll;i++)
		{
			kkk[i]+=kkkk[i]*2;
			if(kkk[i]>=10)
			{
				kkk[i+1]=1; 
				kkk[i]-=10;
			}
		}
		if(kkk[ll+1])
			ll++;
		for(int i=1;i<=ll;i++)
		{
			k[i]+=(kk[i]+kkk[i]);
			k[i+1]+=k[i]/10;
			k[i]%=10;
		}
		if(k[ll+1])
			ll++;
		for(int i=ll;i>=1;i--)
			cout<<k[i];
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
