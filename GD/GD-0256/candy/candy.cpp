#include<bits/stdc++.h>
#define ll long long
#define int long long
#define pii pair<int,int>
#define vi vector<int>
#define pb push_back
#define lowbit(x) (x)&(-x)
using namespace std;
const int N=1e5+10;
ll ans;
int n,m,T,a[N];
inline int read(){
	int s=0,f=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') f|=(ch=='-'),ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return f?-s:s;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	ll p=1e18;
	for(register int i=1;i<=n;++i){
		int x=read(),y=read();
		p=min(x+y,p),a[i]=x;
	}
	sort(a+1,a+n+1);
	ans=m/p*2;
	for(register int i=1;i<=n;++i){
		m-=a[i];
		if(m<0) break;
		ans=max(ans,i+(m/p)*2);
	}
	cout<<ans;
	return 0;
}

