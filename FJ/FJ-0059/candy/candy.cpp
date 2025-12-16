#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar((x%10)+'0');
}

const int N=1e5+10,inf=1e18+10;

int a[N],b[N];
int n,m;

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("cnady.out","w",stdout);
	n=read(),m=read();
	int mx=inf;
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		mx=min(mx,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	int ans=0;
	for(int i=0;i<=n;i++){
		m-=a[i];
		if(m<0)break;
		int res=i+(m/mx)*2;
		ans=max(ans,res);
	}
	write(ans);
	return 0;
}
