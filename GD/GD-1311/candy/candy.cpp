#include<bits/stdc++.h>
using namespace std;
struct ll{
	int x,y,id,sum,fl;
}a[500005];
ll b[1000005];
long long m,n,ans,ans1;
bool cmp(ll x,ll y)
{
	if(x.sum==y.sum)
	{
		if(x.fl==y.fl)return x.id>y.id;
		return x.fl<y.fl;
	}
	return x.sum<y.sum;
}
bool cmp1(ll x,ll y)
{
	if(x.sum==y.sum)
	{
		if(x.fl==y.fl)return x.id<y.id;
		return x.fl<y.fl;
	}
	return x.sum<y.sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
	scanf("%lld%lld",&n,&m);
	long long ss=m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
		b[i*2-1].sum=a[i].x;
		b[i*2-1].id=1;
		if(a[i].sum%2==1)b[i*2].fl=1;
		b[i*2].sum=a[i].sum/2;
	}
	sort(b+1,b+n*2+1,cmp);
	for(int i=1;i<=n*2;i++)
	{
		if(m<b[i].sum)
		{
			sort(b+1,b+n*2+1,cmp1);
			for(int i=1;i<=n*2;i++)
			{
				if(ss<b[i].sum)break;
				if(b[i].id)ss-=b[i].sum,ans1++;
				else
				{
					int k=b[i].sum*2;
					if(b[i].fl)k++;
					ans1+=ss/k*2;
					ss%=b[i].sum;
				}
				if(ss==0)break;
			}
			break;
		}
		if(b[i].id)m-=b[i].sum,ans++;
		else
		{
			int k=b[i].sum*2;
			if(b[i].fl)k++;
			ans+=m/k*2;
			m%=b[i].sum;
		}
		if(m==0)break;
	}
	printf("%lld",max(ans,ans1));
	return 0;
}//627684 
