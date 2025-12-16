#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,ans,ms=1e18+10,st;
struct node{
	int now,nx;
}a[N];
int sum[N];
bool cmp(node x,node y)
{
	return x.now<y.now;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].now>>a[i].nx;
		sum[i]=a[i].now+a[i].nx;
		if(sum[i]<ms)
		{
			ms=sum[i];
			st=i;
		}
		
	}
	sort(a+1,a+1+n,cmp);
	while(m>0)
	{
		int w1=a[1].now+a[2].now,w2=ms;
		if(m<w1&&m<w2)
		{
			if(m>=a[1].now)
			{
				ans+=1;
				m-=a[1].now;
				swap(a[1].now,a[1].nx);
			}
			else {cout<<ans;return 0;}
		}
		else
		{
			if(w1<=w2)
			{
				m=m-w1;
				ans+=2;
				swap(a[1].now,a[1].nx);swap(a[2].now,a[2].nx);
				sort(a+1,a+1+n,cmp);
			}
			else
			{
				m=m-w2;
				ans+=2;
			}
		}
		
	}
	cout<<ans;
	return 0;
}

