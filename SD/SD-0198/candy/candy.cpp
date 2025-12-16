#include <bits/stdc++.h>
//#include <bits/extc++.h>
#define int long long 
#define ret return
#define mid (l+r>>1)
#define pb push_back
#define mp make_pair
#define mt make_tuple
#define pii pair<int,pair<int,int>>
using namespace std;
bool Beginning;
int read(){int s=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();ret s*f;}
char getch(){char ch=getchar();while(ch<'a'||ch>'z')ch=getchar();ret ch;}
const int N=1e5+10;
int a[N],b[N],sum[N];
void solve(){
	int n=read(),m=read(),ans=0,minn=1e9,wwt=0;
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		sum[i]=a[i]+b[i];
		minn=min(minn,sum[i]);
	}
	sort(a+1,a+1+n);
	int res=m%minn,cnt=0;
	while(cnt<n&&res-a[cnt+1]>=0)res-=a[++cnt];
	ans=m/minn*2+cnt;wwt=max(wwt,ans);
	for(int i=1;i<=n;i++){
		res+=minn;ans-=2;
		while(cnt<n&&res-a[cnt+1]>=0)res-=a[++cnt],++ans;
		wwt=max(wwt,ans);
	}
	printf("%lld\n",wwt);
}
bool Ending;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;while(t--)solve();ret 0;
}
