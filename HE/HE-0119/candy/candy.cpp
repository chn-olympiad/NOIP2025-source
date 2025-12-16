#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=3e5+20;
inline int read(){
	int f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return f*k;
}
int n,m;
struct mouse_king{
	int x,y,sum;
}a[N];
inline bool cmp(mouse_king a,mouse_king b){
	return a.x<b.x;
}
int minn=1e18;
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=2*(m/minn);
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		ans=max(ans,i+2*(m/minn)); 
	}
	cout<<ans;
	return 0;
}
