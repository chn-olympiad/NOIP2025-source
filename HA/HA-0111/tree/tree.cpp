#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 8001;
int a[N];
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch = getchar();
	}
	while (ch<='9'&&ch>='0') 
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
 }
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int t=read();
	while (t--)
	{
		int n=read(),m=read();
		int sum = 0;
		for(int i=2;i<=n;++i)
		{
			p[i]=read();
			sum += p[i];
		}
		cout<<sum+3<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
 } 
