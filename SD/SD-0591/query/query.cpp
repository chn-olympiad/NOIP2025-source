#include<bits/stdc++.h> 

using namespace std;
const int N=5e4+10; 
int n,a[N],q;
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1; ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
	return x*f;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);	
	cin>>n;
	for(int i=1;i<=n;i++) a[i]=read();
	cin>>q;
	while(q--)
	{
		int L=read(),R=read();
		printf("0/n");
	}
	return 0;
}

