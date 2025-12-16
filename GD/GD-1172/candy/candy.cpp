#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,x[N],y[N],s[N],t[N],minn=1e17,ans;
void ms(int l,int r)
{
	if(l>=r) return;
	int mid=(l+r)>>1;
	ms(l,mid);
	ms(mid+1,r);
	int i=l,j=mid+1,k=l;
	while(i<=mid&&j<=r)
	{
		if(x[i]<x[j])
		{
			s[k]=x[i];
			t[k]=y[i];
			i++;
		}
		else
		{
			s[k]=x[j];
			t[k]=y[j];
			j++;
		}
		k++;
	}
	while(i<=mid)
	{
		s[k]=x[i];
		t[k]=y[i];
		i++,k++;
	}
	while(j<=r)
	{
		s[k]=x[j];
		t[k]=y[j];
		j++,k++;
	}
	for(int o=l;o<=r;o++)
		x[o]=s[o],y[o]=t[o];
}
void ps(int l,int r)
{
	if(l>=r) return;
	int mid=(l+r)>>1;
	ps(l,mid);
	ps(mid+1,r);
	int i=l,j=mid+1,k=l;
	while(i<=mid&&j<=r)
	{
		if(y[i]<y[j])
		{
			t[k]=y[i];
			i++;
		}
		else
		{
			t[k]=y[j];
			j++;
		}
		k++;
	}
	while(i<=mid)
	{
		t[k]=y[i];
		i++,k++;
	}
	while(j<=r)
	{
		t[k]=y[j];
		j++,k++;
	}
	for(int o=l;o<=r;o++)
		y[o]=t[o];
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	ms(1,n);
	ans=(ll)m/minn*2ll;
	ll sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=x[i];
		if(sum+x[i]>=m) break;
		ans=max(ans,(ll)i+(m-sum)/minn*2ll);
	}
	printf("%lld",ans);
	return 0;
}
