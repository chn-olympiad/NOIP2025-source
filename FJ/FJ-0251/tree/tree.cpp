#include<iostream>
#include<stdio.h>
#include<cstring>
#define N 8005
using namespace std;
int T;
int n,m,p[N],d[N],son[N],ans[N];
int cnt[N],anss;
void solve()
{
	anss=0;
	memset(son,0,sizeof(son));
	memset(d,0,sizeof(d));
	memset(ans,0,sizeof(ans));
	memset(cnt,0,sizeof(cnt));
	cin>>n>>m;
	p[1]=1;
	d[1]=0;
	for(int i=2;i<=n;i++)
	    cin>>p[i],son[p[i]]++,d[i]=d[p[i]]+1;
	for(int h=m;h>=1;h--)
	{
		for(int i=1;i<=n;i++)
		{
			if(d[i]==h)
			{
				if(son[i]==0)//р╤вс╫з╣Ц 
				{
				    ans[i]=cnt[p[i]];
				    cnt[p[i]]++;
				    
				    //cout<<i<<"\n";
				}
				ans[p[i]]=max(ans[p[i]],ans[i]+1);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(son[i]==0)
		{
			if(ans[i]==0)
			    anss++;
		}
		else
		    anss+=ans[i]+1;
	}
    	//anss+=ans[i];
	    //cout<<ans[i]<<"\n";
	cout<<anss<<"\n";
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
        solve();
	return 0;
}
/*
1
5 2
1 1 2 2
*/
