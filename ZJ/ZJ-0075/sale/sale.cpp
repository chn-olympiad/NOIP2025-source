#include <bits/stdc++.h>
#define int long long
const int Mod=998244353;
const int N=1e5+5;
using namespace std;
void add(int &x,int y){x+=y;if(x>=Mod)x-=Mod;}
int ksm(int a,int b){int ans=1;for(;b;b>>=1,a=a*a%Mod)if(b&1)ans=ans*a%Mod;return ans;}
int fac[N],inv[N];
int C(int n,int m){return (n<0||m<0||n<m)?0:fac[n]*inv[m]%Mod*inv[n-m]%Mod;}
void solve()
{
	int n,m,ans=0;
	cin>>n>>m;
//	ans=ksm(2,n);
	vector<int>a(n+1);
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a.begin()+1,a.end());
	
	
//	for(int i=1;i<=n;i++)cerr<<a[i]*2<<" \n"[i==n];
//	for(int i=1;i<=n;i++)cerr<<a[i]<<" \n"[i==n];
	/*分类两部分
    1. 2 2 (m==1)1(i)(m==2) [x x(FF) (must have >=1 choose 2)](a[x]/2<a[i]) | [x x](a[x]/2>=a[i]) 
	*/
	//calc 1 part
	for(int i=1;i<=n;i++)//原序列 
	{
		int temp=m-2;
		int cnt1=0,cnt2=0;
		for(int j=i+1;j<=n;j++)
		if(a[i]*2>a[j])cnt1++;
		else cnt2++;
//		cerr<<i<<' '<<cnt1<<' '<<cnt2<<' '<<temp<<'\n';
		for(int j=1;j<=cnt1;j++)//cnt1 zhong choose 2
		{
//			temp-=(cntL-j);
//			cerr<<cnt2<<' '<<temp-(cnt1-j)-cnt2<<'\n';
			add(ans,C(cnt2,temp-(cnt1-j)-cnt2));
		}
//		cerr<<"calc 1:"<<ans<<'\n';
	}
//	cerr<<"calc 1:"<<ans<<'\n';
	
	
	//calc 2 part
	//                       j          F1                                                                  F2            
	//                       |          |                                                                   |  must have one  
	//2. x x (m==0)1 2 ... 2 1(m==2) [x x](a[x]/2<a[j]&&a[x]<=a[i]+a[j]) [x x](a[x]/2<a[j]&&a[x]>a[i]+a[j]) [x x](a[x]/2>a[j])
	for(int i=1;i<=n;i++)
	for(int j=i+1;j<=n;j++)
	{
		int temp=m-2;
		int cnt1=0,cnt2=0,cnt3=0;
		for(int k=j+1;k<=n;k++)
		{
			if(a[k]<a[j]*2&&a[k]<=a[i]+a[j])cnt1++;
			if(a[k]<a[j]*2&&a[k]>a[i]+a[j])cnt2++;
			if(a[k]>=a[j]*2)cnt3++;
		}
//		assert(cnt1+cnt2+cnt3==n-j);
//		cerr<<i<<' '<<j<<' '<<cnt1<<' '<<cnt2<<' '<<cnt3<<'\n';
		for(int s1=1;s1<=cnt2;s1++)
		{
			for(int s2=0;s2<=cnt1;s2++)
			{
//				temp-=(cnt2-s1)-(cnt1-s2);
				add(ans,ksm(2,i-1)*C(cnt3,temp-((cnt2-s1)-(cnt1-s2))-cnt3)%Mod);
			}
		}
//		cerr<<"calc2:"<<ans<<'\n';
	}
//	cerr<<"calc2:"<<ans<<'\n';
	cout<<((ksm(2,n)-ans)%Mod+Mod)%Mod<<'\n';
}
namespace sub1
{
	int ksm(int a,int b){int ans=1;for(;b;b>>=1,a=a*a%Mod)if(b&1)ans=ans*a%Mod;return ans;}
	void solve()
	{
		int n,m;
		cin>>n>>m;
		vector<int>a(n+1);
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a.begin()+1,a.end());
		int nn=(1<<n);
		int cnt=0;
		for(int S=0;S<nn;S++)
		{
			vector<int>id(n+1);
			vector<int>b(n+1);
			for(int i=1;i<=n;i++)
			{
				if((S>>(i-1))&1)
				b[i]=2;
				else b[i]=1;
				id[i]=i;
			}
			sort(id.begin()+1,id.end(),[&](const int &aa,const int &bb)
			{return a[aa]*b[bb]<a[bb]*b[aa];});
			int cnt=0,ans1=0,ans2=0;
			int temp=m;
			for(int i=n;i>=1;i--)
			{
				int x=id[i];
				if(temp>=b[x]){temp-=b[x];ans1+=a[x];}
			}
			iota(id.begin()+1,id.end(),1);
			do{
				temp=m;int Tans=0;
				for(int i=n;i>=1;i--)
				{
					int x=id[i];
					if(temp>=b[x]){temp-=b[x];Tans+=a[x];}
				}
				if(Tans>ans2)ans2=Tans;
			}while(next_permutation(id.begin()+1,id.end()));
			if(ans2>ans1)cnt++;
		}
		cout<<ksm(2,n)-cnt<<'\n';
	}
};
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	fac[0]=1;
	for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%Mod;
	inv[N-1]=ksm(fac[N-1],Mod-2);
	for(int i=N-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%Mod;
	int c,TT;cin>>c>>TT;
	while(TT--)
	if(c>=1&&c<=3)sub1::solve();
	else solve();
}
