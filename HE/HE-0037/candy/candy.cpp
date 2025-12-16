#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int a=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		a=(a<<1)+(a<<3)+(ch-'0');
		ch=getchar();
	}
	return a*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
}
int n,m;
int a[100005];
int b[100005];
int minn;
signed main(){
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	minn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=read();
		minn=min(a[i]+b[i],minn);
	}
	int ans=m/minn*2;
	sort(a+1,a+n+1) ;
	for(int i=1;i<=n;i++){
		m-=a[i];
		if(m<0){
			break;
		}
		ans=max(ans,m/minn*2+i);
	}
	write(ans);
	return 0;
}
