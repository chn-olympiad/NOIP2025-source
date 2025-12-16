#include<bits/stdc++.h>
#define gc getchar
#define int long long
#define R read()
using namespace std;
int read()
{
	char c=gc();
	int f=1,x=0;
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=gc();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0',c=gc();}
	return x*f;
}
void write(int x,char xx)
{
	static int st[35],tot=0;
	if(x<0) putchar('-'),x=-x;
	do st[++tot]=x%10,x/=10;
	while(x);
	while(tot) putchar(st[tot]+'0'),tot--;
	putchar(xx);
}
#define N 100010
#define pii pair<int,int>
#define fi first
#define se second
int n,m,a[N],b[N],S=1e18,ans,vis[N],sum,mm;
multiset<int>s;
void solve()
{
	n=R,m=mm=R,ans=sum=0,s.clear();
	for(int i=1;i<=n;i++) a[i]=R,b[i]=R,S=min(S,a[i]+b[i]);
	for(int i=1;i<=n;i++) s.insert(a[i]);
	ans=2*(m/S),m%=S;
	while(s.size()&&m>=(*s.begin())) {int u=*s.begin();s.erase(s.begin());m-=u,ans++;}
	int su=0,mf,cnt=0,A=ans;
	for(auto i:s) su+=i,cnt++,mf=(su-m+S-1)/S,ans=max(ans,A-2*mf+cnt);
	write(ans,'\n');
}
int T=1;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	T=R;
	while(T--) solve(); 
	return 0;
}
//9:04
