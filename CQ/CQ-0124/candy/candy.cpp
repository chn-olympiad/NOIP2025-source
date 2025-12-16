#include<bits/stdc++.h>
#define Pii pair<int,int>
const int QWQ=1e5+5;
using namespace std;
using LL=long long;
inline LL read(){
	LL x=0,f=1; char ch=getchar();
	for (;ch<'0'||ch>'9';ch=getchar())
		if (ch=='-') f=-1;
	for (;ch>='0'&&ch<='9';ch=getchar())
		x=(x<<1)+(x<<3)+(ch^48);
	return x*f;
}
int n,a[QWQ],b[QWQ],t[QWQ],tot; LL m,mn,ans;
priority_queue<Pii,vector<Pii>,greater<Pii> > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read(),mn=1e18;
	for (int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		mn=min(mn,1ll*a[i]+b[i]);
		q.push({a[i],i});
	}
	LL now=0;
	for (;!q.empty();){
		auto [w,id]=q.top(); q.pop();
		if (t[tot]+w>=mn){
			ans--,now-=t[tot];
			LL tmp=(m-now)/mn;
			ans+=tmp*2,now+=tmp*mn;
			if (now+t[tot]<=m) ans++;
			break;
		}
		if (now+w<=m){
			now+=w,ans++,t[++tot]=w;
			q.push({b[id],id});
		} else break;
	}
	printf("%lld",ans);
	return 0;
}
