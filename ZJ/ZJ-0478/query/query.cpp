#include<bits/stdc++.h>
using namespace std;
long long q,n,a[50005],s[50005],k[50005];
bool ff[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;s[0]=0;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i],ff[i]=1;
	cin>>q;
	while(q--)
	{
		for(int i=1;i<=n;i++) ff[i]=1;
		long long R,L;
		cin>>R>>L;
		for(long long i=R;i<=L;i++)
		{
			for(int j=1;j<=n-i+1;j++)
			{
				long long p=s[j+i-1]-s[j-1];
				//cout<<p<<endl;
				for(int f=j;f<=j+i-1;f++)
				{
					if(ff[f]) k[f]=p,ff[f]=0;
					else k[f]=max(p,k[f]);
				}
			}
			
		}
		//for(int i=1;i<=n;i++) cout<<k[i]<<" ";
		unsigned long long ans=k[1];
		for(int i=2;i<=n;i++)
			ans=ans^(k[i]*i);
		cout<<ans<<endl;
	}
	return 0;
}
/*for(long long i=1;i<=n;i++)
		{
			
			bool flag=1;
			for(long long j=R;j<=L;j++)
			{
				//cout<<"*"<<j<<endl;
				int x=max(i-j+1,(long long)1),y=min(i+j-1,n);
				while(x+j-1<=y) 
				{
					if(flag) flag=0,k[i]=s[x+j-1]-s[x-1];
					else k[i]=max(k[i],s[x+j-1]-s[x-1]);
					x++;
				}
			}
		}*/
