#include <bits/stdc++.h>
#define FOR(i,j,k) for(int i=(j);i<=(k);++i)
#define NFOR(i,j,k) for(int i=(j);i>=(k);--i)
#define fst first
#define sec second
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 lll;
int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {if(ch=='-') w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') {s=(s<<1)+(s<<3)+ch-'0';ch=getchar();}
	return s*w;
}
void file(string s)
{
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
const int N=5e4+5;
const __int128 mod=(__int128)1<<64;

int n;
lll a[N],sm[N],ans;

int nm[N];
void print(lll x)
{
	int id=0;
	while(x/10)
	{
		nm[id++]=x%10;
		x/=10;
	}
	nm[id++]=x%10;
	NFOR(i,id-1,0) printf("%d",nm[i]);
	puts("");
}

void cal(int L,int R)
{
	ans=0;
	FOR(i,1,n)
	{
		lll mx=-0x3f3f3f3f3f3f3f3fll;
		FOR(l,1,i) FOR(len,L,R)
		{
			int r=l+len-1;
			if(r<i) continue;
			mx=max(mx,sm[r]-sm[l-1]);
		}
		//print(mx);
		mx*=1ll*i;
		if(mx<0) mx+=mod;
		ans^=mx;
	}
	print(ans);
}

int main()
{
	file("query");
	n=read();
	FOR(i,1,n) a[i]=read(),sm[i]=sm[i-1]+a[i];
	int _=read();
	while(_--)
	{
		int l=read(),r=read();
		cal(l,r);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
