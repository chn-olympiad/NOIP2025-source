#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N=2e5+5;
const int inf=1e18;
struct Node{
	int x,y;
}a[N];
int n,m,b[N];
void solve(){
	n=read();m=read();
	int mi=inf;
	for(int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
		mi=min(mi,a[i].x+a[i].y);
		b[i]=a[i].x;
	}
	sort(b+1,b+1+n);
	int ans=(m/mi)*2;
	int w=0;
	for(int i=1;i<=n;i++){
		w+=b[i];
		ans=max(ans,((m-w)/mi)*2+i);
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T;T=1;while(T--)solve();
}

