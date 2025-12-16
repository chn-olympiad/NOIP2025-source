#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int buf[1<<10];
inline void print(int x,char ch=' '){
	if(x<0) putchar('-'),x=-x;
	int tot=0;
	do{
		buf[++tot]=x%10;
		x/=10;
	}while(x);
	for(int i=tot;i;i--)
		putchar(buf[i]+'0');
	putchar(ch);
}
const int MAXN=1e6+5,inf=1e18;
int n,m;
int a[MAXN],b[MAXN],mn=inf;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=read();
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int ans=0;
	for(int i=0,sum=0;i<=n;i++){
		sum+=a[i];
		if(sum<=m) ans=max(ans,i+(m-sum)/mn*2);
	}
	print(ans);
	return 0;
}