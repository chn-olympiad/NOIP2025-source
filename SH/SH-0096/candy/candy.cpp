#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll n,m,ans1,ans2;
const int N=1e5+7;
struct Candy
{
	int x,y;
	ll sum;
}c[N];
ll mnsum=INT_MAX,prex[N],idx,mnsumx,mnsumy;

bool cmp1(Candy A,Candy B)
{
	return A.sum<B.sum;
}
bool cmp2(Candy A,Candy B)
{
	return A.x<B.x;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		c[i].sum=c[i].x+c[i].y;
		if(mnsum>c[i].sum)
		{
			mnsum=c[i].sum;
			mnsumx=c[i].x;
			mnsumy=c[i].y;
		}
		else if(mnsum==c[i].sum)
		{
			if(mnsumy>c[i].y)
			{
				mnsumx=c[i].x;
				mnsumy=c[i].y;
			}
		}
	}
//	sort(c+1,c+1+n,cmp1);
//	ans+=((m-m%c[1].sum)/c[1].sum)*2;
	sort(c+1,c+1+n,cmp2);
	for(int i=1;i<=n;i++)
	{
		prex[i]=prex[i-1]+c[i].x;
		if((c[i-1].x+c[i].x)>=mnsum)
		{
			idx=i-1;
			break;
		}
	}
	ans1+=idx;
	ans1+=(m-prex[idx])/mnsum*2;
	ll rem=(m-prex[idx])%mnsum;
	ans1+=(rem>=mnsumy)?1:0;
	
	ans2+=m/mnsum*2;
	ll temp=m%mnsum;
	for(int i=1;i<=n;i++)
	{
		if(temp>=c[i].x)
		{
			ans2++;
			temp-=c[i].x;
		}
//		if(c[i].sum==266) cout<<"\n*****"<<i<<" "<<c[i].x<<" "<<c[i].y<<"\n";
	}
//	cout<<mnsum<<"**";
//	for(int i=1;i<=n;i++)
//	{
//		cout<<c[i].x<<" ";
//	}
//	cout<<"\n";
	cout<<max(ans1,ans2)<<"\n";
	return 0;
}
