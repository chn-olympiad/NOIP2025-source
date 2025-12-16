#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int maxn=5005;
const int MOD=998244353;

int v, t, n, m;
int a[maxn];
bool o=1;

int read()
{
	int num=0, f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){num=(num<<3)+(num<<1)+(c^48);c=getchar();}
	return num;
}

int pok(int a,int b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b=b>>1;	
	}
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	v=read();
	t=read();
	while(t)
	{
		t--;
		n=read();m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			if(i>1)
			{
				if(a[i]!=a[i-1]) o=0;
			}
		}
		if(o)
		{
			cout << pok(2,n)%MOD;
			return 0;
		}
		
	}
    return 0;
}

