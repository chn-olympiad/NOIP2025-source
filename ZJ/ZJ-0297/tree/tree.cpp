#include<bits/stdc++.h>
using namespace std;
int t,n,m,tt,a[8005][8005],b[8005],f[8005],h[8005],zd,ii,sd,hz[8005],ans;
void ss(int x)
{
	if(b[x]>0)
	{
		zd=-1;
		for(int i=1;i<=b[x];i++)
		{
			if(zd<f[a[x][i]])
			{
				zd=f[a[x][i]];
				ii=i;
				sd=hz[a[x][i]];
			}
			if(zd==f[a[x][i]])
			{
				if(hz[a[x][i]]>sd)
				{
					sd=hz[a[x][i]];
					ii=i;
				}
			}
		}
		int ttt=hz[a[x][ii]]-h[a[x][ii]];
		ans=ans+zd+zd+1+(1+ttt)*ttt/2;
		for(int i=1;i<=b[x];i++)
		{
			if(i==ii)
			{
				continue;
			}
			ss(a[x][i]);
		}
		return;
	}
	else
	{
		ans++;
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		h[1]=1;
		for(int i=2;i<=n;i++)
		{
			cin>>tt;
			h[i]=h[tt]+1;
			a[tt][++b[tt]]=i;
		}
		for(int i=n;i>=1;i--)
		{
			hz[i]=h[i];
			for(int j=1;j<=b[i];j++)
			{
				hz[i]=max(hz[i],hz[a[i][j]]);
			}
		}
		for(int i=n;i>=1;i--)
		{
			f[i]=1;
			for(int j=1;j<=b[i];j++)
			{
				f[i]+=f[a[i][j]];
			}
		}
		ss(1);
		cout<<ans<<endl;
		for(int i=1;i<=n;i++)
		{
			f[i]=0;
			b[i]=0;
			h[i]=0;
			hz[i]=0;
		}
	}
	return 0;
}