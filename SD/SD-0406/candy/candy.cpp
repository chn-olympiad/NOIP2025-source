#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll qr()
{
	ll flag=1,sum=0;
	char ch=getchar();
	for(;!isdigit(ch);flag=(ch=='-')?-1:1,ch=getchar());
	for(;isdigit(ch);sum=sum*10+ch-'0',ch=getchar());
	return flag * sum;
}
inline ll mx(ll x,ll y)
{
	return x > y ? x : y;
}
ll n,m,ans,ans_;
struct candy{
	ll x,y,z;
	bool operator < (const candy a)const{return z<=a.z;}
}a[200002];
ll b[200002];
int main()
{
	ll i,j;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=qr(),m=qr();
//	cout<<n<<" "<<m<<endl;
	for(i=1;i<=n;i++)
	{
		a[i].x=qr(),a[i].y=qr(),a[i].z=a[i].x+a[i].y;
		b[i]=a[i].x;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
//	cout<<a[1].x<<" "<<a[1].y;
	ans+=(m/a[1].z)*2,ans_=ans;
	m%=a[1].z;
	for(i=1;i<=n;i++)
	{
		while(m<b[i])  m+=a[1].z,ans_-=2;
		m-=b[i],ans_++;
		ans=mx(ans,ans_);
	}
	cout<<ans;
	return 0;
}
