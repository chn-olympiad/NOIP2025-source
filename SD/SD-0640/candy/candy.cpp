#include<bits/stdc++.h>
#define ll long long
#define u unsigned
#define lf long louble
#define pii pair<int,int>
#define INT_MAX 0x7fffffff
#define LL_INT_MAX 0x7fffffffffffffffll
#define max(a,b) ((a)>(b)?(a):(b))
#define min(a,b) ((a)<(b)?(a):(b))
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout);
using namespace std;
namespace io
{
	template<typename T> inline void iread(T &x)
	{
		x=0; int w=1; char c=' ';
		while(!isdigit(c)&&c!='-') c=getchar();
		if(c=='-'){w=-1; c=getchar();}
		while(isdigit(c)){x=x*10-'0'+c;c=getchar();}
		x*=w;
	}
	template<typename T> inline void write(T x)
	{
		if(x>10) write(x/10);
		putchar(x%10+'0');
	}
}
#define fi first
#define se second	
using io::iread;
using io::write;
const int N=1e5+10;
int n;
ll m,ans;
ll x[N],y[N],s[N],mins=INT_MAX,minsi;
signed main()
{
	file("candy");
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		iread(x[i]);
		iread(y[i]);
		s[i]=x[i]+y[i];
		if(mins>s[i])
		{
			mins=s[i];
			minsi=i;
		}
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n&&m>=x[i]&&x[i]*2<=mins;++i)
		if(i!=minsi)
			++ans,m-=x[i];
	ans+=m*2/mins; m-=ans/2*mins;
	if(m>=x[minsi]) ++ans;
//	cout<<LL_INT_MAX<<endl;
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

4


3 15
1 7
2 3
3 1

8
*/
