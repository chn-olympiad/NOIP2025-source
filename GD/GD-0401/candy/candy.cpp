#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+9;
ll n,m,a[N],b[N];
struct node
{
	ll a,b,c;
}p[N];
bool cmp(node x,node y)
{
	return x.c<y.c;
}
ll ned[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		ll a,b;
		scanf("%lld%lld",&a,&b);
		p[i]=(node){a,b,a+b};
	}
	sort(p+1,p+n+1,cmp);
	
	ll mi=p[1].c;
	ll cnt=m/mi,ret=cnt*2,s=mi*cnt;
	for(int i=2;i<=n;i++)
	ned[i]=p[i].a;
	sort(ned+2,ned+n+1);
	ll id=n+1;
	for(int i=2;i<=n;i++)
	{
		if(s+ned[i]<=m)
		{
			ret++;
			s+=ned[i];
		}
		else 
		{
			id=i;
			break;
		}
	}
//	cout<<mi<<"\n";
//	cout<<id<<"\n";
//	cout<<p[1].a<<" "<<p[1].b<<"\n";
//	cout<<ned[id]<<" "<<ned[id+1]<<" "<<ned[id+2]<<" "<<ned[id+3]<<" "<<ned[id+4]<<"\n";
	ll ans=ret;
	for(int i=id;i<=n;)
	{
		if(!cnt)break;
		ll pos=i-1,sum=0,add=0;
		while(pos+1<=n&&s-mi+sum+ned[pos+1]<=m)
		{
			add++;
			pos++;
			sum+=ned[pos];
		}
			//try b[1]
			ll pos1=i-1,sum1=0,add1=0;
			while(pos1+1<=n&&s-p[1].b+sum1+ned[pos1+1]<=m)
			{
				add1++;
				pos1++;
				sum1+=ned[pos1];
			}
			if(ret-1+add1>ret-2+add)
			{
				s=s-p[1].b+sum1;
				ret=ret-1+add1;
				ans=max(ans,ret);
				break;
			}
		if(add==2&&s<s-mi+sum)break;
		cnt--;
		s=s-mi+sum;
	//	cout<<s<<" ";
		ret=ret-2+add;
		ans=max(ans,ret);
		i=pos+1;
		if(cnt==0)break;
	}
	printf("%lld",ans);
	return 0;
}
