#include <bits/stdc++.h>
#define FOR(i,j,k) for(int i=(j);i<=(k);++i)
#define NFOR(i,j,k) for(int i=(j);i>=(k);--i)
#define fst first
#define sec second
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
inline ll read()
{
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {if(ch=='-') w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') {s=(s<<1)+(s<<3)+ch-'0';ch=getchar();}
	return s*w;
}
inline void file(string s)
{
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
const int N=1e5+5;

int n,sd[2];
ll m;
pii a[N],b[N];
ll sm;
int id;

int main()
{
	file("candy");
	n=read();m=read();
	sm=0x3f3f3f3f3f3f3f3fll;
	FOR(i,1,n)
	{
		a[i].fst=read(),a[i].sec=read();
		b[i]=a[i];
		if(a[i].fst+a[i].sec<sm)
		{
			sm=a[i].fst+a[i].sec;
			id=i;
		}
	} 
	sort(b+1,b+n+1);
	ll ans=0,ad1=m/sm*2;
	m%=sm;
	int cur=1;
	sd[0]=a[id].fst,sd[1]=a[id].sec;
	if(m>=sd[0]) ad1++,m-=sd[0],cur=0;
	ll pre=0,ad2=0;
	ans=max(ans,ad1+ad2);
	FOR(i,1,n)
	{
		pre+=b[i].fst;
		while(pre>m)
		{
			m+=sd[cur];
			cur^=1;
			ad1--;
		}
		ad2++;
		ans=max(ans,ad1+ad2);
	}
	printf("%lld",ans);	
	return 0;
}
/*
2 10
4 1
3 3

*/
/*
3 15
1 7
2 3
3 1

*/
