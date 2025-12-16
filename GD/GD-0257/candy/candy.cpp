#include<bits/stdc++.h>
using namespace std;

#define int ll

#define ll long long
#define pii pair<int,int>

#define For(a,b,c) for(int a=(b);a<=(c);a++)
#define Rep(a,b,c) for(int a=(b);a>=(c);a--)

int read() {
	int x=0,f=1;
	char ch=getchar();
	for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') f=-1;
	for(;ch<='9'&&ch>='0';ch=getchar()) x=x*10+(ch-'0');
	return x*f;
}

const int maxn = 100050;

int n,m;
int x[maxn],y[maxn];
int v[maxn];

void work() {
	n=read(),m=read();
	For(i,1,n) x[i]=read(),y[i]=read();
	int sm=x[1]+y[1],idx=1;
	For(i,1,n) if(x[i]+y[i]<sm) idx=i,sm=x[i]+y[i];
	For(i,1,n) v[i]=x[i];
	sort(v+1,v+n+1);
	int res=0,ans=0;
	For(i,0,n) {
		if(res+v[i]>m) break;
		res+=v[i];
		ans=max(ans,i+((m-res)/sm)*2);
	}
	cout<<ans<<'\n';
}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	work();

	return 0;
}

