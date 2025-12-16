#include<bits/stdc++.h>
#define int long long
#define lowbit(x) (x&-x)
#define mp(a,b) make_pair(a,b)
#define pii pair<int,int>
using namespace std;
char buf[1000005],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
int read(){
	int x=0,f=0;char c=gc();
	while(!isdigit(c))f|=(c=='-'),c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return f?-x:x;
}
int n,m,ans,c[100005];
struct node{
	int x,y;
}a[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int ma=1e18;
	for(int i=1;i<=n;i++)a[i].x=read(),a[i].y=read(),c[i]=a[i].x,ma=min(ma,a[i].x+a[i].y);
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++)c[i]+=c[i-1];
	for(int i=0;i<=n;i++){
		int res=i,p=m;
		if(m>=c[i])p-=c[i];
		else break;
		res+=(p/ma)*2;
		ans=max(ans,res);
	}
	printf("%lld",ans);
	return 0;
}
