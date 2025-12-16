#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353; bool mp[10004];
ll fac[10004],inv[10004]; int n,m,tot;
struct Node {bool flag; int id,num;}a[10004];
inline ll qpow(ll a,ll b=mod-2)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod; b>>=1;
	}
	return res;
}
inline void init()
{
	fac[0]=1;
	for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod;
	inv[10000]=qpow(fac[10000]);
	for(int i=10000-1;i>=0;i--) inv[i]=(ll)inv[i+1]*(i+1)%mod;
//	cout<<fac[0]<<" "<<fac[1]<<" "<<fac[2]<<" "<<fac[3]<<"\n";
//	cout<<inv[0]<<" "<<inv[1]<<" "<<inv[2]<<" "<<inv[3]<<"\n";
	return;
}
inline ll C(int m,int n)
{
	if(m>n||n<0||m<0) return 0;
//	cout<<fac[n]<<" "<<inv[m]<<" "<<inv(n-m)<<"\n";
	return ((fac[n]*inv[m]%mod)*inv[n-m])%mod;
}
inline bool cmp(Node x,Node y)
{
	int numa=x.num,numb=y.num;
	if(x.flag==0) numa*=2;
	if(y.flag==0) numb*=2;
	if(numa!=numb) return numa>numb;
	else if(x.num!=y.num) return x.num>y.num;
	else return x.id<y.id;
}
inline void solve()
{
	tot=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int x; scanf("%d",&x);
		Node tmp; tmp.id=i;
		tmp.flag=0; tmp.num=x;
		a[++tot]=tmp;
		tmp.flag=1; tmp.num=x;
		a[++tot]=tmp;
	}
	sort(a+1,a+tot+1,cmp);
	ll ans=qpow(2,n),inv2=qpow(2);
	int num1=0,num2=0;
	for(int a1=1;a1<=tot;a1++)
	{
//		cout<<a[a1].flag<<" "<<a[a1].num<<"\n";
		if(a[a1].flag==1) num2++;
		else
		{
			ll val1=0;
			for(int x1=0;x1<num1-num2;x1++)
			{
				int x2=m-2-(num2+x1);
				if(x2<0) break;
				int x=min(n,num2+x1);
		//		cout<<x1<<" "<<x2<<" "<<x<<" AAA\n";
				ll tmp=(((qpow(2,n-x)*C(x1,num1-num2))%mod)*C(x2,num2))%mod;
				val1=(val1+tmp)%mod;
		//		cout<<qpow(2,n-x)<<" "<<num1<<" "<<num2<<" "<<tmp<<" BBB\n";
			}
		//	cout<<val1<<" "<<a[a1].flag<<" "<<a[a1].num<<"Gal\n";
//			if(a1==7) exit(0);
			for(int a2=a1+1;a2<=tot;a2++)
			{
		//		cout<<a2<<" "<<a[a2].flag<<" "<<a[a2].num<<"\n";
				if(a[a2].id==a[a1].id) break;
				else if(a[a2].flag==0)
				{
					val1=(val1*inv2)%mod;
				}
				else
				{
					if(a[a2].num<=a[a1].num) break;
					else if(val1!=0)
					{
		//				cout<<a[a2].num<<" "<<val1<<" A\n";
	//					exit(0);
						ans=(ans-val1+mod)%mod;
					}
				}
			}
			num1++;
//			exit(0);
		}
	}
	cout<<ans<<"\n";
//	exit(0);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.in","w",stdin);
	init();
	int T; cin>>T>>T;
	while(T--) solve();
	return 0;
}	
