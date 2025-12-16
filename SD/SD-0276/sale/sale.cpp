#include<iostream>
#include<cstdio>
#include<algorithm>
#define lint long long
#define ny(x) lpow(x,mod-2)
using namespace std;
const lint mod=998244353;
lint jc[5050],jcp=0;
struct candy{
	int data,id;
}a[5050];
int n,m;
lint ans;
lint lpow(lint x,lint y)
{
	lint ans=1;
	x=x%mod;
	while(y)
	{
		if(y&1) ans=(ans*x)%mod;
		x=(x*x)%mod;
		y/=2;
	}
	return ans;
}
bool cmp(candy x,candy y)
{
	if(x.data==y.data) return x.id<y.id;
	else return x.data>y.data;
}
lint C(int n,int m)
{
	if(n<m) return 0ll;
	while(jcp<n)
	{
		jcp++;
		jc[jcp]=jc[jcp-1]*jcp%mod;
	}
	return jc[n]*ny(jc[n-m])%mod*ny(jc[m])%mod;
}
void mn()
{
	cin>>n>>m;
	//cerr<<n<<' '<<m<<'\n';
	ans=lpow(2,n);
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].data;
		a[i].id=i;
	}
	a[n+1].data=0,a[n+1].id=n+1;
	sort(a+1,a+n+1,cmp);
	//for(int i=1;i<=n;i++) cerr<<a[i].id<<','<<a[i].data<<' ';
	//cerr<<'\n';
	for(int i=1;i<=n;i++)
	{
		int l,r,mid;
		l=i,r=n;
		while(l<r)
		{
			mid=(l+r+1)/2;
			if(a[mid].data*2>a[i].data) l=mid;
			else r=mid-1;
		}
		int p2=l;
		if(a[p2].data*2<=a[i].data) continue;
		if(p2==i) continue;
		//cerr<<i<<' '<<p2<<'\n';
		for(int j=i+1;j<=p2;j++)
		{
			l=p2+1,r=n+1;
			while(l<r)
			{
				mid=(l+r)/2;
				if(a[mid].data+a[j].data>=a[i].data) l=mid+1;
				else r=mid;
			}
			int p3=l;
			if(a[p3].data+a[j].data>=a[i].data) continue;
			//cerr<<' '<<j<<' '<<p3<<' '<<C(j-2,m-1-(i-1)-1)<<' '<<lpow(2,n-p3+1)<<' '<<C(j-2,m-1-(i-1)-1)*lpow(2,n-p3+1)%mod<<'\n';
			ans-=C(j-2,m-1-(i-1)-1)%mod*lpow(2,n-p3+1)%mod;
			ans=(ans%mod+mod)%mod;
		}
	}
	cout<<ans<<'\n';
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	jc[0]=1;
	cin>>c>>t;
	while(t--) mn();
	return 0;
}
