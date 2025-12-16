#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar()
inline int rd(){
	int x=0,f=1;char c=gc;
	while(c<'0'||c>'9')f=c=='-'?-1:f,c=gc;
	while('0'<=c&&c<='9')x=(x<<1)+(x<<3)+c-48,c=gc;
	return f*x;
}
inline void rt(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)rt(x/10);
	putchar(x%10+'0');
	return;
}
const int N=1e5+5;
int n,m,X[N],mi=1e18;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	for(int i=1,x,y;i<=n;++i)
	x=rd(),y=rd(),X[i]=x,
	mi=min(mi,x+y);
	sort(X+1,X+n+1);
	int su=0,ma=0;
	for(int i=0;i<=n;++i){
		su+=X[i];
		if(m<su)break;
		ma=max(ma,i+(m-su)/mi*2);
	}
	rt(ma);
	return 0;
}

