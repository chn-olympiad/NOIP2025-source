#include<bits/stdc++.h>
using namespace std;
struct FSI
{
	template<typename T>
	FSI& operator >> (T &res)
	{
		res=0; T f=1; char ch=getchar();
		while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
		while(isdigit(ch)){res=res*10+ch-'0'; ch=getchar();}
		res*=f;
		return *this;
	}
}scan;
const int N=5e4+10;
int n,a[N];
long long s[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scan>>n;
	for(int i=1;i<=n;i++) scan>>a[i],s[i]=s[i-1]+a[i];
	int q;
	int l,r;
	scan>>q;
	unsigned long long ad=18446744073709551603;
	while(q--)
	{
		scan>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			long long ma=-0x3f3f3f;	
			for(int L=i;L>=1;L--)
				for(int R=i;R<=n;R++)
					if(R-L+1>=l&&R-L+1<=r) ma=max(ma,s[R]-s[L-1]);
			unsigned long long m;
			if(ma<=0) m=ma+ad;
			else m=ma;
			ans=(ans^(m*i%ad))%ad;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
