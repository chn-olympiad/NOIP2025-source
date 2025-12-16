#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long c,t,n,m,a[5010],ans,pw[5010];
struct node{
	int bf,nw;
}pri[5010];
inline bool cmp(int n1,int n2)
{
	return n1>n2;
}
inline bool cmpno(node n1,node n2)
{
	return (n1.bf*n2.nw==n2.bf*n1.nw)?(n1.bf>n2.bf):(n1.bf*n2.nw>n2.bf*n1.nw);
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;for(int i=1;i<=5000;i++)pw[i]=(pw[i-1]*2)%mod;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(c==16)
		{
			ans=1;
			for(int i=1;i<=n;i++)ans=(ans*2)%mod;
			cout<<ans<<'\n';
		}
		if(1<=c && c<=5)
		{
			int ls,lst1,sum,nex1;
			ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				ls=i;
				for(int j=1;j<=n;j++)
					pri[j].bf=a[j],pri[j].nw=(ls&1)+1,ls>>=1;
				sort(pri+1,pri+n+1,cmpno);
				pri[n+1].bf=0;
				lst1=sum=0;
				for(int j=1;j<=n;j++)
				{
					if(pri[j].nw==1)lst1=j;
					sum+=pri[j].nw;
					if(sum>=m)
					{
						if(m==sum){++ans;break;}
						if(lst1==0){++ans;break;}
						nex1=n+1;
						for(int k=j;k<=n;k++)if(pri[k].nw==1){nex1=k;break;}
						if(pri[j].bf>pri[lst1].bf+pri[nex1].bf)break;
						else{++ans;break;}
					}
				}
				if(sum<m)++ans;
			}
			cout<<ans<<'\n';
		}
		if((7<=c && c<=9) || (14<=c && c<=15))
		{
			if(n==1){cout<<"2\n";break;}
			ans=3;
			for(int i=2;i<=n;i++)if(a[i]==a[i-1])++ans;
			int l,r,mid;
			for(int i=1;i<n;i++)
			{
				if(a[i]*2<=a[1])break;
				if(a[i]+a[i+1]<a[1])break;
				l=i+1,r=n+1;
				while(l+1<r)
				{
					mid=(l+r)>>1;
					if(a[i]+a[mid]>=a[1])l=mid;
					else r=mid;
				}
				ans=(ans+(pw[l-i]+mod-1)%mod*pw[n-l]%mod)%mod;
			}
			cout<<ans<<'\n';
		}
	}
}
