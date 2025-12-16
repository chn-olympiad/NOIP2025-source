#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch==45)f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int w1[100009],w2[100005];
int n,m,ans;
struct node {
	int w,v;
} a[100009];
bool cmp(node x,node y) {
	if(x.w*2/x.v==y.w*2/y.v) {
		return x.v<y.v;
	}
	return x.w*2/x.v<y.w*2/y.v;
}
bool cmpw2(int x,int y) {
	return x<y;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1; i<=n; i++) {
		w1[i]=read();
		w2[i]=read();
		w2[i]+=w1[i];
		a[i].w=w1[i];
		a[i].v=1;
	}
	sort(w2+1,w2+n+1,cmpw2);
	a[n+1].w=w2[1];
	a[n+1].v=2;
	sort(a+1,a+n+1+1,cmp);
	int now=m;
	for(int i=1; i<=n+1; i++) {
		//cout<<now<<" "<<a[i].w<<' '<<a[i].v<<"\n";
		if(a[i].v==1) {
			if(now>=a[i].w) {
				ans++;
				now-=a[i].w;
			} else break;
		} else {
			if(a[i].w<=100000) {
				while(now>=a[i].w*10000000000000) {
					ans+=20000000000000;
					now-=a[i].w*10000000000000;
				}
			}
			while(now>=a[i].w*1000000000) {
				ans+=2000000000;
				now-=a[i].w*1000000000;
			}
			while(now>=a[i].w*100000) {
				ans+=200000;
				now-=a[i].w*100000;
			}
			while(now>=a[i].w) {
				ans+=2;
				now-=a[i].w;
			}
			if(now+a[i-1].w>=a[i].w) {
				ans++;
				now+=a[i-1].w;
				now-=a[i].w;
			}
			break;
		}
	}
	cout<<ans/*<<" last: "<<now*/;
	return 0;
}
