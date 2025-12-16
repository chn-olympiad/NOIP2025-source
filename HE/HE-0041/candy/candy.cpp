#include<bits/stdc++.h>
#define fi first
#define se second
#define int long long
const int N = 1e6+10, inf = 1e18+7;
using namespace std;
inline int read() {
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9') f=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
int n,m,mn=inf,mi=0,mx,my;
struct node {int x,y,z;}a[N];
set< pair<int,int> >s;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++) {
		a[i].x=read(); a[i].y=read();
		if(a[i].x+a[i].y<mn) mn=a[i].x+a[i].y,mi=i,mx=a[i].x;
		else if(a[i].x+a[i].y==mn&&a[i].x<mx) {
			mn=a[i].x+a[i].y;mi=i;mx=a[i].x;my=a[i].y;
		}
	}
	for(int i=1;i<=n;i++) if(i^mi) {
		s.insert({a[i].x,i});
	} int ans=0,tmp=0;
	for(auto v:s) {
		if(v.fi*2<=mn) ans++,m-=v.fi,tmp=v.fi;
	}
	ans+=m/mn*2; m%=mn; bool flag=0;
	if(s.size()) {
		if(m+tmp>=mn) m+=tmp,m-=mn,ans++;
		if(mx<tmp) m+=tmp,m-=mx,ans++,flag=1;
	}
	if(mx<=m&&!flag) m-=mx,ans++;
	cout<<ans; return 0;
} 

