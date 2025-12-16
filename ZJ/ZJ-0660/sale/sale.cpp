#include<bits/stdc++.h>
#define int long long
#define gc getchar()
using namespace std;
constexpr int N=5e4+114,mod=998244353;

int read(){
	int x=0,f=1;char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=gc;
	}while(isdigit(ch)){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=gc;
	}return x*f;
}
struct sale{
	int x,w,id;//yuanjia dingjia bianhao
	double xb;//xingjiabi
}a[N],b[N];
int n,m,c,T;
bool cmp1(sale x,sale y){
	if(x.xb==y.xb){
		if(x.x==y.x) return x.id<y.id;
		else if(x.x!=y.x) return x.x>y.x;
	}
	return x.xb>y.xb;
}
bool cmp2(sale x,sale y){
	return x.x>y.x;
}
void ssort(){
	for(int i=1;i<=n;i++){
		a[i].xb=(a[i].x*1.0)/a[i].w;
	}
	sort(a+1,a+1+n,cmp1);
}
bool check(){
	for(int i=1;i<=n;i++){
		if(a[i].xb!=b[i].xb) return false;
	}return true;
}
void init(int f){
	if(f==1)
		for(int i=1;i<=n;i++){
			b[i].xb=a[i].xb;
		}
	else if(f==2)
		for(int i=1;i<=n;i++){
			a[i].xb=b[i].xb;
		}
}
void pts1to5();
int qpow(int,int);
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i].x=read(),a[i].id=i;
		}
		if(m==1){
			cout<<qpow(2,n)%mod;continue;
		}
		m+=0;
		if(n<=10) pts1to5();
		
		cout<<qpow(2,n-2)+qpow(2,m-2)<<endl;
	}
	
	return 0;
}
void pts1to5(){
	if(n==1){
		cout<<2;return;
	}else if(n==2){
		if(m==1) cout<<4<<endl;
		else if(m==2){
			if(max(a[1].x,a[2].x)/2.0 >= min(a[1].x,a[2].x))
				cout<<4;
			else
				cout<<3;	
		}
		else if(m==3){
			cout<<4;
		}
		cout<<endl;
		return;
	}else if(n==3){
		sort(a+1,a+1+n,cmp2);
		int mx=a[1].x,xn=a[2].x,mn=a[3].x;
		//cout<<mx<<' '<<xn<<' '<<mn<<endl;
		if(m==1) cout<<8;
		else if(m==2){
			if(mx/2.0>=xn) cout<<8;
			else if(mx/2.0<xn and xn+mn<=mx) cout<<6;
			else if(mx/2.0<xn and xn+mn>mx) cout<<7;
		}
		else if(m==3){
			if(mx/2.0<xn and xn+mn<=mx and mx/2.0>mn) cout<<8;
			else if(mx/2.0<=mn and xn+mn>mx) cout<<6;
		}
		cout<<endl;
		return;
	}
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}return res;
}







