#include <iostream>
#include <cstdio>
using namespace std;
const int N=8010;
int s[N],a[N];
int main()
{
	int t,i,n,m,p,ans,maxx;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;maxx=0;
		cin>>n>>m;
		for(i=2;i<=n;i++)
		{
			cin>>p;
			s[p]++;
			if(p==1) a[s[1]]=i;
		}
		ans+=s[1];
		for(i=1;i<=s[1];i++)
		{
			if(s[a[i]]!=0)
			{
				ans+=s[a[i]]+1;
				maxx=max(s[a[i]]+1,maxx);
			}
		}
		ans+=maxx+1;
		cout<<ans<<endl;
		for(i=1;i<=n;i++)
		{
			a[i]=0;s[i]=0;
		}
	}
	return 0;
}
