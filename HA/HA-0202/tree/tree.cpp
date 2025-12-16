#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll rd(){ll x=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}return f*x;}
inline void wr(ll x){if(x<0){putchar('-');x=-x;}if(x>9) wr(x/10);putchar(x%10+'0');}
const int N=10010;
ll fa[N],cnt[N]; 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	t=rd();
	while(t--)
	{
		int n,m;
		n=rd(),m=rd();
		if(m<=2)
		{
			for(int i=1;i<n;i++)
			{
				fa[i]=rd();
				cnt[fa[i]]++;
			}
			ll ans=0,maxx=-1e18;
			for(int i=2;i<=8000;i++)
			{
				if(cnt[i]!=0)
				{
					ans+=cnt[i]+1;
					maxx=max(maxx,cnt[i]+1);
				}
				
			}
			for(int i=1;i<n;i++)
			{
				if(fa[i]==1) ans+=cnt[i]-1;
			}
//			cout<<maxx<<endl;
			cout<<ans+maxx+1<<endl;
		} 
	}
	
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
