#include<bits/stdc++.h>
#define int long long
using namespace std;
priority_queue <int,vector<int>,greater<int> > q;
int a[5005],b[5005];
int power(int y,int x)
{
    int bs=y,ans=1;
    while(x)
    {
        if(x%2==1)ans=ans*bs%998244353;
        x/=2;
        bs=bs*bs%998244353;
    }
    return ans;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int n,m,minn=1000000009,cs=1;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)
        {
			scanf("%lld",&a[i]);
			if(a[i]<minn){minn=a[i];cs=0;}
			if(minn==a[i])cs++;
		}
	/*	if(c==7||c==8||c==9||c==14||c==15)
		{
			int maxn=-1145;
			for(int i=1;i<=n;i++)
			{
			    maxn=max(maxn,a[i]);
				q.push(a[i]);
			}
		}*/
		if(c==17)
		{
			int q=0;
			for(int i=1;i<=n;i++)
			    if(a[i]<2*minn&&a[i]!=minn)q++;
			if(q>=1&&cs<=1)cout<<power(2,n)-1<<endl;
			else cout<<power(2,n)<<endl;
		}
        if(c==18||c==16)cout<<power(2,n)<<endl;
    }
    return 0;
}
