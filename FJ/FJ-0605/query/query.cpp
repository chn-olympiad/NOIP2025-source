#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char c;
	int f=1,x=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	} 
	return f*x;
}
const int MAXN=1e5+5;
string s="18446744073709551616";
int n,a[MAXN],q,l,r,ans;
int pre[MAXN];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	q=read();
	while(q--){
		l=read();r=read(); 
		ans=0;
		for(int now=1;now<=n;now++){
			int maxx=-LONG_LONG_MAX;
			for(int len=l;len<=r;len++){
				for(int i=max(1ll,now-len+1);i<=min(n,now+len-1);i++){
					int j=i+len-1;
					maxx=max(maxx,pre[j]-pre[i-1]);
				}
			}
			ans=ans^(maxx*now);
		}
		if(ans<0){
			int x=-ans,lng=1,lng2=0;
			while(x!=0){
				x/=10;
				lng++;
			}
			int y=0;
			for(int i=20-lng;i<20;i++){
				y=y*10+s[i]-'0';
			}
			y+=ans;
			for(int i=0;i<20-lng;i++){
				cout<<s[i];
			}
			x=y;
			while(x!=0){
				x/=10;
				lng2++;
			}
			while(lng2<lng){
				cout<<0;
				lng2++;
			}
			cout<<y<<endl;
		} 
		else cout<<ans<<endl;
	}
	return 0;
}

