#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	char ch;
	int ssu=0,x=1;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')x=-1;
		ch=getchar();
	}
	while(ch>='0'&&(ch<='9')){
		ssu=(ssu<<1)+(ssu<<3)+(ch^48);
		ch=getchar();
	}
	return ssu*x;
}
int n,m,b[140010],ans,am,as,asum;
struct N{
	int x,y;
}a[140010];
inline bool cmp(N na,N nb){
	if(na.x+na.y==nb.x+nb.y){
		return na.x<nb.x;
	}
	return na.x+na.y<nb.x+nb.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
	}
	sort(a+1,a+1+n,cmp);
	for(int i=2;i<=n;i++){
		b[i-1]=a[i].x;
	}
	sort(b+1,b+n);
	ans=0;as=0;
	for(int i=1;i<=n;i++){
		if(m<as)break;
		asum=((m-as)/(a[1].x+a[1].y)*2)+(i-1);
		ans=max(ans,asum);
		as+=b[i];
	}
	as=0;
	for(int i=1;i<=n;i++){
		if(m<as)break;
		asum=((m-a[1].x-as)/(a[1].x+a[1].y)*2)+(i-1)+1;
		ans=max(ans,asum);
		as+=b[i];
	}
	cout<<ans;
	return 0;
} 
