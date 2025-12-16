#include<bits/stdc++.h>

using namespace std;

namespace FAST_IN
{
	const int MAXSZ=1<<20;
	char Buf[MAXSZ];
	char *p=nullptr,*e=nullptr;
	char gc()
	{
		if(p==e||*p==EOF) e=(p=Buf)+fread(Buf,sizeof(char),MAXSZ,stdin);
		return *p++;
	}
	template<typename T>
	void read(T &num)
	{
		num=0;
		char ch=gc();
		bool Signed=1;
		while(ch=='\n'||ch==' '||ch=='\r') ch=gc();
		if(ch=='-') Signed=0,ch=gc();
		while(isdigit(ch)) num=(num<<1)+(num<<3)+(ch^48),ch=gc();
		num=Signed?num:(~num+1);
	}
	template<typename T,typename ...Arg>
	void read(T &a,Arg& ...b)
	{
		read(a);
		read(b...);
	}
};
using FAST_IN::read;

typedef long long ll;
typedef unsigned ll ull;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	read(n);
	vector<ull> a(n+1);
	vector<ull> sum(n+1);
	vector<ull> ans(n+1);
	for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
	int q;
	read(q);
	for(int i=1;i<=n;i++)
	{
		int L,R;read(L,R);
		
	} 
	return 0;
}

