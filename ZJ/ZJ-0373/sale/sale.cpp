#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m,c,T,a[5010];
ll ans;
struct node{
	int x,y;
	bool operator<(const node &b)const{
		return x>b.x ;
	}
};
vector<node>w;
const ll mod=998244353;
ll pow1(int x)
{
	if(x==0) return 1;
	if(x==1) return 2;
	ll r=pow1(x/2)%mod;
	if(x%2) return r*r*2;
	return r*r;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);ans=0;
		sort(a+1,a+1+n);w.clear();
		if(m==2)
		{
			for(int i=1;i<n;i++)w.push_back({2*a[i],i});
			w.push_back({a[n],n});
			sort(w.begin(),w.end());
			for(int i=0;i<n;i++)
			{
				int q=1;
				if(w[i].y==n) break;
				for(int j=i+1;j<n;j++)
				{
					if(w[j].y==n){q=0;continue;}
					if(a[i]+a[j]<a[n]) 
					{
					ans+=pow1(n-j-q)%mod;break;
					}
				}
			}
			printf("%lld\n",pow1(n)-ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}