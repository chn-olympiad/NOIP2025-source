#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[100005],b[100005],sum[100005];
priority_queue <int,vector<int>,greater<int> > q;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,minn=1000000000000000001;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
		scanf("%lld%lld",&a[i],&b[i]);
	//	if(a[i]>b[i])swap(a[i],b[i]);
		sum[i]=a[i]+b[i];
		minn=min(minn,sum[i]);
		q.push(a[i]);
	}
	int num=m/minn,sy=m-num*minn,p=0,ans=0;
	while(1)
	{
		p++;
		int x=q.top();
		q.pop();
//		cout<<p<<' '<<x<<' ';
		if(x<=sy)
		{
			ans++;
			sy-=x;
//			cout<<1<<endl;
		}
		else if(q.top()+x<=minn&&num)
		{
			num--;
			sy+=minn;
			ans++;
			sy-=x;
//			cout<<2<<endl;
		}
		else break;
	}
	cout<<1ll*ans+num*2<<endl;
	return 0;
}
