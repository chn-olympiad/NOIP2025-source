#include<bits/stdc++.h>
using std::min;
using std::max;
using std::pair;
#define int long long
#define pii pair<int,int>
#define pip pair<int,pii>
#define ppi pair<pii,int>
#define ppp pair<pii,pii>
#define lp first
#define rp second
#define edl putchar('\n')
#define lowbit(x) ((x)&(-(x)))
const int inf=0x3f3f3f3f3f3f3f3f;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return f*x;
}
void write(int x)
{
	if(x<0){x=-x;putchar('-');}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void print(int x,char ed='\n'){write(x);putchar(ed);}
const int N=2*1e5+100,P=1e9+7;
int n,m,X[N],Y[N];
signed main()
{
//	system("fc candy.out candy.ans");
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) X[i]=read(),Y[i]=read();
	int mns=inf,ans=0;
	for(int i=1;i<=n;i++) mns=min(mns,X[i]+Y[i]);
	std::sort(X+1,X+n+1);ans=m/mns*2;
	for(int i=1;i<=n;i++)
	{
		X[i]+=X[i-1];if(X[i]>m) break;
		ans=max(ans,i+(m-X[i])/mns*2);
	}
	print(ans);
	
	
	return 0;
}
//9:01 finished T1
