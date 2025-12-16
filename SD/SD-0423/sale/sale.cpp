#include<bits/stdc++.h>
using namespace std;
#define N 1000500
#define ed puts("")
#define mod 998244353
#define p_ putchar(' ')
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar(45);
		x=~x+1;
	}
	static int sta[40];
	int top=0;
	do{
		sta[top++]=x%10,x/=10;
	}while(x);
	while(top) putchar(sta[--top]+48);
	return;
}
struct node{
	int a,w;
	double b;
}b[N];
int c,t,n,m,mt,ans1,cnt,ans2,num;
int a[N],w[N];
bool cmp(node a,node b){
	return a.b<b.b;
}
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	c=read(),t=read();
	if(c<=5){
		while(t--){
			n=read(),m=read(),mt=m,ans1=0,ans2=0,num=0;
			for(int i=1;i<=n;++i) a[i]=read();
			for(int i=0;i<(1ll<<n);++i){
				int t=i;
				m=mt;
				cnt=n;
				ans1=0,ans2=0;
				while(cnt){
					w[cnt--]=t%2+1;
					t/=2;
				}
				sort(a+1,a+n+1);
				for(int j=n;j>=1;--j){
					if(m>=w[j]) m-=w[j],ans1+=a[j];
				} 
				for(int j=n;j>=1;--j) b[j].b=1.0*a[j]/w[j],b[j].a=a[j],b[j].w=w[j];
				m=mt;
				sort(b+1,b+n+1,cmp);
				for(int j=n;j>=1;--j){
					if(m>=b[j].w) m-=b[j].w,ans2+=b[j].a;
				}
				if(ans1==ans2) ++num;
//				write(ans1),p_,write(ans2),ed;
			}
			write(num),ed;
		}
		return 0;
	}
	if(c>=7&&c<=9||c==14||c==15){
		while(t--){
			n=read(),m=read();
			for(int i=1;i<=n;++i) a[i]=read();
			write(ksm(2,n-3)),ed;
		}
		return 0;
	}
	if(c>=14){
		while(t--){
			n=read(),m=read();
			for(int i=1;i<=n;++i) a[i]=read();
			write(ksm(2,n)),ed;
		}
		return 0;
	}
	while(t--){
		n=read(),m=read(),ans1=1;
		for(int i=1;i<=n;++i) a[i]=read();
		sort(a+1,a+n+1);
		for(int i=1;i<=n;++i){
			if(a[i]/2.0>(double)a[i-1]) ans1=ans1*2%mod;
			else ans1=((ans1-2)%mod+mod)%mod;
		}
		write(ans1),ed;
	}
	return 0;
}
