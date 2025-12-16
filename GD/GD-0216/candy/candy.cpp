#include<bits/stdc++.h>
using namespace std;
namespace IO{
	template<typename T>
	void read(T &x){
		short f=1;x=0;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch-'0'),ch=getchar();
		x*=f;
		return;
	}
	template<typename T>
	void out_(T x){
		if(x>9) out_(x/10);
		putchar(x%10+'0');
		return;
	}
	template<typename T>
	void out(T x){
		if(x<0) x=-x,putchar('-');
		out_(x),putchar(' ');
		return;
	}
	void endl(){
		putchar('\n');
		return;
	}
}using namespace IO;
const int N=2e5+5;
int n,m,s[N],d[N];
struct node{int x,y;}a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	int minn=2e9;
	for(int i=1;i<=n;i++){
		read(a[i].x),read(a[i].y);
		s[i]=a[i].x+a[i].y;
		minn=min(minn,s[i]);
		d[i]=a[i].x;
	}
	long long ans=0,res=0;
	sort(d+1,d+n+1);
	for(int i=0;i<=n;i++){
		res+=d[i];
		if(res>m) break;
		ans=max(ans,i+(m-res)/minn*2);
	}
	out(ans);
	return 0;
}
