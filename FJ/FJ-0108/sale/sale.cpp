#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
struct candy{int a,w,h;}t[5010];
int n,m;
int a[5010];//dp[5010][10010];
bool cmp(candy a,candy b)
{
	if(a.a*b.w!=b.a*a.w)return a.a*b.w>b.a*a.w;
	if(a.a!=b.a)return a.a>b.a;
	return a.h<b.h;
}
int ksm(int a,int b)
{
	int ans=1,d=a;
	while(b)
	{
		if(b&1)ans*=d,ans%=mod;
		d*=d,d%=mod;b>>=1;
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//cout<<system("fc sale4.ans sale.out")<<endl;
	int C,T;cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(C<=5)
		{
			int ans=0;
			for(int i=0;i<=pow(2,n);i++)
			{
				int m1=m;
				for(int j=1;j<=n;j++)
					if(i&(1<<(j-1)))t[j].a=a[j],t[j].w=2,t[j].h=j;
					else t[j].a=a[j],t[j].w=1,t[j].h=j;
				sort(t+1,t+n+1,cmp);
				//for(int i=1;i<=n;i++)cout<<t[i].a<<' '<<t[i].w<<' '<<t[i].h<<endl;
				int j=1,h1=0,h2=0;
				for(;j<=n;j++)
				{
					if(m1==1&&t[j].w==2)break;
					if(m1>=t[j].w)m1-=t[j].w;
					if(t[j].w==1)h1=j;
				}
				h2=j;
				while(t[j].w==2&&j<=n)j++;
//				cout<<i<<' '<<h1<<' '<<h2<<' '<<j<<' '<<m1<<endl;
//				cout<<t[h1].a<<' '<<t[h2].a<<' '<<t[j].a<<endl;
//				cout<<endl;
				if(j>n)j=0;
				if(h1==0||m1==0)continue;
				if(t[h1].a+t[j].a<t[h2].a)ans++;//,cout<<'*'<<t[h1].a<<' '<<t[h2].a<<' '<<t[j].a<<endl;
			}
			cout<<pow(2,n)-ans<<endl;
		}
		if((7<=C&&C<=9)||(14<=C&&C<=15))
		{
			int ans=0;
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++)
			{
				t[i*2-1].a=a[i],t[i*2-1].w=1,t[i*2-1].h=i;
				t[i*2].a=a[i],t[i*2].w=2,t[i*2].h=i;
			}
			sort(t+1,t+n*2+1,cmp);
			int h1=1;
			while(t[h1].w==1)h1++;
			int h2=h1+1;
			while(t[h2].w==1)h2++;
			if(h1==2){cout<<ksm(2,n)<<endl;continue;}
			for(int i=h1+1;i==h2||t[i].w==1;i++)
				if(t[2].a+t[i].a<t[h1].a)
					ans+=ksm(2,t[i].h-1),ans%=mod;
			for(int i=3;i<h1;i++)
				for(int j=h1+1;j<h2;j++)
					if(t[i].a+t[j].a<t[h1].a)
						ans+=ksm(2,t[j].h-1),ans%=mod;
			cout<<((ksm(2,n)-ans)%mod+mod)%mod<<endl;
		}
		if(C==18)cout<<ksm(2,n)<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
