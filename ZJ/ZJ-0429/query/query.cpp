#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=50010;
const ll INF=1e18;
typedef long long ll;
int n,q;
int a[maxn];
ll sum[8*maxn];
vector<ll>kk;

void build(int k,int l,int r)
{
	if(l==r)
	{
		sum[k]=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build((k<<1),l,mid);
	build((k<<1|1),mid+1,r);
	sum[k]=sum[k<<1]+sum[k<<1|1];
}

ll visit(int k,int l,int r,int x,int y)
{
	if(l>y || r<x) return 0;
	if(l>=x && r<=y) return sum[k];
	//cout<<"TEST"<<endl;
	ll ret=0;
	int mid=(l+r)>>1;
	ret+=visit((k<<1),l,mid,x,y);
	ret+=visit((k<<1|1),mid+1,r,x,y);
	return ret;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	build(1,1,n);
	//for(int i=1;i<2*n;i++) cout<<sum[i]<<" ";
	//cout<<endl;
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
		{
			ll maxx=-INF;
			for(int len=l;len<=r;len++)
			{
				int x=max(1,i-len+1);
				for(int u=x;u<=i;u++)
				{
					int v=u+len-1;
					if(v>n) continue;
					//cout<<u<<" "<<v<<endl;
					maxx=max(maxx,visit(1,1,n,u,v));
				}
			}
			//cout<<maxx<<endl;
			kk.push_back(maxx);
		}
		int siz=kk.size();
		ll ans=0;
		for(int i=0;i<siz;i++)
		{
			ans^=((i+1)*kk[i]);
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
