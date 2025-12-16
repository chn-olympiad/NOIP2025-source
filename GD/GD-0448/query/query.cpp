#include<cstdio>
#include<iostream>
#include<queue>
using namespace std;
//bool Iaminthestart; 
char *p1,*p2,buf[100000];
#define nc() p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++
__int128 read()
{
	__int128 x=0,f=1;
	char ch=nc();
	for(;ch>57||ch<48;ch=nc()) if(ch=='-') f=-1;
	for(;ch>47&&ch<58;ch=nc()) x=(x<<3)+(x<<1)+ch-48;
	return x*f;
}
void write(__int128 x)
{
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}
constexpr __int128 inf=((__int128)1)<<70,mod=((__int128)1)<<64;
__int128 a[50010],s[50010],f[50010],g[50010];
int main()
{
//不要注释 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
//不要注释
	int n=read();
	for(int i=1;i<=n;++i)
	{
		a[i]=read();
		s[i]=s[i-1]+a[i];//前缀和 
	}
	int q=read();
	while(q--)
	{
		int l=read(),r=read();
		for(int i=n;~i;--i) g[i]=-inf;
		for(int i=l;i<=r;++i)
		{
			deque<int> q;
			for(int j=1;j<=n;++j)
			{
				int wz=j+i-1;
				if(wz<=n)
				{
					f[j]=s[wz]-s[j-1];
					while(!q.empty()&&f[q.back()]<=f[j])
					{
						q.pop_back();
					}
					q.push_back(j);
				}
				while(!q.empty()&&j-q.front()+1>i)
				{
					q.pop_front();
				}
				g[j]=max(g[j],f[q.front()]);
			}
		}
		__int128 ans=0;
		for(int i=1;i<=n;++i)
		{
			__int128 val=(((__int128)i)*g[i])%mod;
			if(val<0) val+=mod;
			ans^=val; 
		}
		write(ans),putchar('\n');
	}
//	bool Iamintheend;
//	cerr<<"memory:"<<(&Iamintheend)-(&Iaminthestart)<<"MB\n";
	return 0;
} 
