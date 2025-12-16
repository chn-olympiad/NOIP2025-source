#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,a[50010],p[50010],q,l,r,k[50010],ans;
struct node{
	ll x,y,z;
	bool operator<(const node &b)const{
		return x>b.x ;
	}
};
vector<node>b;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		p[i]+=a[i]+p[i-1];
	}
	scanf("%lld",&q);
	while(q--)
	{
		scanf("%d%d",&l,&r);b.clear();
		for(int i=l;i<=r;i++)
		{
			for(int j=i;j<=n;j++) b.push_back({p[j]-p[j-i],j-i+1,j});
		}
		sort(b.begin(),b.end());
		for(int i=1;i<=n;i++)
		{
			for(auto j:b)
				if(j.y<=i&&j.z>=i)
					{
						k[i]=j.x;
						break;
					}
		}
		ans=k[1];
		for(int i=2;i<=n;i++)ans^=i*k[i];
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}