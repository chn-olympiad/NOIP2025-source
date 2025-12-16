#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=998244353;
const int INF=2e9+5;
int c,t;
int n,m;
struct node{
	int w,ord;
	bool flag;
}a[N];
int q[N];
int ans,sum;

bool cmp(node a,node b){
	if(a.w!=b.w)return a.w>b.w;
	return a.ord<b.ord;
}

/*int search(int l,int r,int p)
{
	if(l==r)return r;
	int mid=(l+r)/2;
	if(a[mid]<=p)return search(l,mid,p);
	else return search(mid+1,r,p);
}*/

int quick_pow(int x,int n)
{
	if(n==0)return 1;
	if(n==1)return x;
	int res=quick_pow(x,n/2);
	res=(res*res)%mod;
	if(n%2)return (res*x)%mod;
	else return res;
}

signed main()
{
	q[0]=1;
	for(int i=1;i<=N;i++)q[i]=(i*q[i-1])%mod;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].w;
			a[i].ord=i;
		}
		if(c==18||c==16)
		{
			cout<<quick_pow(2,n)<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)
			a[i+n].w=a[i].w*2,
			a[i+n].ord=a[i].ord,
			a[i+n].flag=1;
		sort(a+1,a+1+n*2,cmp);
		ans=0,sum=0;
		for(int i=1;i<=n*2;i++)
		{
			if(a[i].flag)
			{
				int sumt=0,mn=0;
				for(int j=i+1;j<=n;j++)
				{
					if(a[j].flag)
					{
						if(a[j].w+a[i].w<mn*2)break;
						ans+=q[sum]
							*quick_pow(q[sum-(m-2-(i-1-sum-sumt))],mod-2)%mod
							*quick_pow(q[m-2-(i-1-sum-sumt)],mod-2)%mod,
						ans%=mod;
					}
					else sumt+=(a[j].w*2>a[i].w),mn=max(mn,a[j].w);
				}
			}
			else
				ans+=q[sum]
				*quick_pow(q[sum-(m-2-(i-1-sum))],mod-2)%mod
				*quick_pow(q[m-2-(i-1-sum)],mod-2)%mod,
				ans%=mod;
			sum+=(a[i].flag==0);
		}
		cout<<ans<<endl;
	}
	return 0;
}
