#include<bits/stdc++.h>
using namespace std;
unsigned long long mod=18446744073709551615;
long long a[50001],n,q,l,r,t[3001][3001];
struct node{
	long long v,p;
} s[50001];
long long p1,p2;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
		a[i]=a[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		p1=p2=1;
		s[1].v=a[i];
		s[1].p=i;
		t[i][1]=a[i];
		for(int j=2;j<=n;j++)
		{
			if(i+j-1<=n)
			{
				while(s[p2].v<=a[i+j-1]-a[j-1] && p2>=p1) p2--;
				s[++p2].v=a[i+j-1]-a[j-1];
				s[p2].p=i+j-1;
			}
			while(s[p1].p<j) p1++;
			t[i][j]=s[p1].v;
		}
	}
	/*for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++) cout<<t[i][j]<<" ";
		cout<<endl;
	}*/
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>l>>r;
		unsigned long long ans=0;
		long long maxx=-1e10;
		for(int k=l;k<=r;k++) maxx=max(maxx,t[k][1]);
		if(maxx>=0) ans=maxx;
		else 
		{
			ans=mod+maxx;
			ans++;
		}
		for(int j=2;j<=n;j++)
		{
			maxx=-1e10;
			for(int k=l;k<=r;k++) maxx=max(maxx,t[k][j]);
			//cout<<maxx<<endl;
			if(maxx>=0) ans^=maxx*j;
			else 
			{
				maxx=mod+maxx*j;
				maxx++;
				ans^=maxx;
			}
		} 
		cout<<ans<<endl;
	}
	return 0;
}
