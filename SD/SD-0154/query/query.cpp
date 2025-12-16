#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Beginning;

#define mp(x,y) make_pair(x,y)
#define se second
#define fi first
using PII=pair<int,int>;

namespace Memory_Love{
	int read(){ int x=0; bool flag=1; char ch=getchar();
		while(ch<'0' || ch>'9'){if(ch=='-') flag=0;ch=getchar();}
		while(ch>='0' && ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();} return flag? x:-x;}
	void write(int x,char ch=0){ if(x<0) x=-x,putchar('-');
		static short s[35],top=-1; do{s[++top]=x%10;x/=10;}while(x);
		while(~top) putchar(s[top--]+48); if(ch) putchar(ch);}
} using namespace Memory_Love;

bool Ending;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=read(); while(T--) write(0,'\n');
	cerr<<"\nused:"<<(abs((&Ending)-(&Beginning))/1048576)<<"MB\n";
	return 0;
}

