#include<bits/stdc++.h> 
#define int long long
using namespace std;
int c,t,a[5008];
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1; ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
	return x*f;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	cin>>c>>t;
	while(t--)
	{
		int n,m;
		for(int i=1;i<=n;i++) a[i]=read();
		cout<<"noip rp++"<<"\n"; 
	}

	return 0;
}
