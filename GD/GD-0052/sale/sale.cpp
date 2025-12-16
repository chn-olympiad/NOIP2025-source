#include<bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define fe(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
#define fi first
#define se second
#define mk make_pair
const int N=5000+5,M=998244353;
int n,T,a[N],m,ID,b[N],ans;
pair<int,int>c[N];
bool cmp(pair<int,int>o,pair<int,int>p){return o.fi*p.se>p.fi*o.se||(o.fi*p.se==p.fi*o.se&&o.fi>p.fi);}
void ovo(int u)
{
	if(u==n+1)
	{
		fo(i,1,n) c[i]=mk(a[i],b[i]);
		sort(c+1,c+n+1,cmp);
		int s=m,bl=1;
		fo(i,1,n)
		{
			if(s%2==0&&c[i].se==1&&i+s/2<=n)
			{
				int fl=1;
				fo(j,i+1,i+s/2) if(c[j].se==1)
				{
					fl=0;
					break;
				}
				if(fl)
				{
					fo(j,i+s/2+1,n) if(c[j].se==1)
					{
						fl=0;
						if(c[j].fi+c[i].fi<c[i+s/2].fi)
						{
							bl=0;
							break;
						}
						break;
					}
					if(fl&&c[i].fi<c[i+s/2].fi) bl=0;
					if(!bl) break;
				}
			}
			if(c[i].se<=s) s-=c[i].se;
		}
//		if(!bl)
//		{
//			fo(i,1,n) printf("%d_%d ",c[i].fi,c[i].se);
//			putchar('\n');
//		}
		ans+=bl;
		return ;
	}
	b[u]=1,ovo(u+1),b[u]=2,ovo(u+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&ID,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m),ans=0;
		fo(i,1,n) scanf("%d",&a[i]);
		ovo(1),printf("%d\n",ans);
	}
	return 0;
}
