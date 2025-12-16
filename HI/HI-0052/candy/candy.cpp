#include <bits/stdc++.h>
#define rint register int
#define ll long long
#define ul unsigned ll
using namespace std;
const int N=1e5+5,M=1e8+5;
int n,fk[N];
ll m,tp=0,mnx=1e9+10,mny=1e9+10,w[N][3],f[N],d[M],ff[M];//w[i][0]Å¼¡¢w[i][1]Ææ 
struct A{
	ll x,y;
	bool operator <(const A &m) const{
		return m.x<x;
	}
}a[N];
inline ll read(){
	ll k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){k=(k<<3)+(k<<1)+c-'0';c=getchar();}
	return k*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(rint i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		w[i][0]=a[i].x,w[i][1]=a[i].y;
		if(a[i].x==a[i].y)tp++;
		mnx=min(mnx,a[i].x);
		mny=min(mny,a[i].y);
	}
	if(m<mnx){putchar('0');return 0;}
	if(tp==n){write(m/mnx);return 0;}
	if(n==1){
		write(m/(a[1].x+a[1].y)*2+((m%(a[1].x+a[1].y))>=a[1].x));
		return 0;
	}
	if(n==2){
		if(a[1].x>a[2].x){
			swap(a[1].x,a[2].x);
			swap(a[1].y,a[2].y);
		}
		ll x1=a[1].x,y1=a[1].y,x2=a[2].x,y2=a[2].y;
		ll mx1=max(x1,y1),mn2=min(x2,y2);
		ll mnx=min(x1,x2),mny=min(y1,y2);
		ll t1=x1+y1,t2=x2+y2,mnt=min(t1,t2);
//	write(x1),putchar(' '),write(y1),putchar(' '),write(x2),putchar(' '),write(y2),putchar(' '),write(t1),putchar(' '),write(t2),putchar(' ');
//	write(mnt),putchar(' '),putchar('\n');
		if(mx1<=mn2){write(m/(a[1].x+a[1].y)*2+((m%(a[1].x+a[1].y))>=a[1].x));return 0;}//1 2 3 4
		if(x1<=x2&&x2<=y1&&y1<=y2){//1 3 2 4
//	cout<<"1 3 2 4 ";
			ll fmx=max(1+(m-x1>=x2)+(m-x1-x2>=t1)*(m-x1-x2)/t1*2+(m-x1-x2>=t1)*(((m-x1-x2)%t1)>=x1),m/t1*2+(m%t1>=x1)+(m%t1-x1>=x2));
			write(fmx);return 0;
		}
		if(x1<=y2&&y2<=y1&&y1<=x2){//1 4 2 3
//	cout<<"1 4 2 3 ";
			write(m/t1*2+((m%t1)>=x1));return 0;
		}
		if(y2<=y1&&y1<=x1&&x1<=x2){//4 2 1 3
//	cout<<"4 2 1 3 ";
			if(t1==mnt){
				if(x2>=t1){write(m/t1*2+((m%t1)>=x1));return 0;}
				else {
					ll fmx=max(1+(m-x2>=t1)*(m-x2)/t1*2+(m-x2>=t1)*(((m-x2)%t1)>=x1),m/t1*2+(m%t1>=x1));
					write(fmx);return 0;
				}
			}
			if(t2==mnt){
				ll fmx=max(1+(m-x1>=t2)*(m-x1)/t2*2+(m-x1>=t2)*(((m-x1)%t2)>=x2),m/t2*2+(m%t2>=x1));
				write(fmx);return 0;
			}
		}
		if(y2<=x1&&x1<=y1&&y1<=x2){//4 1 2 3
//	cout<<"4 1 2 3 ";
			if(t1==mnt){
				if(x2>=t1){write(m/t1*2+((m%t1)>=x1));return 0;}
				else {
					ll fmx=max(1+(m-x2>=t1)*(m-x2)/t1*2+(m-x2>=t1)*(((m-x2)%t1)>=x1),m/t1*2+(m%t1>=x1));
					write(fmx);return 0;}
			}
			if(t2==mnt){
				ll fmx=max(1+(m-x1>=t2)*(m-x1)/t2*2+(m-x1>=t2)*(((m-x1)%t2)>=x2),m/t2*2+(m%t1>=x1));
				write(fmx);return 0;
			}
		}
		if(y1<=y2&&y2<=x1&&x1<=x2){//2 4 1 3
//	cout<<"2 4 1 3 ";
			if(x2>=t1){write(m/t1*2+((m%t1)>=x1));return 0;}
			else {
				ll fmx=max(1+(m-x2>=t1)*(m-x2)/t1*2+(m-x2>=t1)*(((m-x2)%t1)>=x1),m/t1*2+(m%t1>=x1));
				write(fmx);return 0;}
		}
		if(x1<=x2&&x2<=y2&&y2<=y1){//1 3 4 2
//	cout<<"1 3 4 2 ";
			if(t1==mnt){
				ll fmx=max(1+(m-x2>=t1)*(m-x2)/t1*2+(m-x2>=t1)*(((m-x2)%t1)>=x1),m/t1*2+(m%t1>=x1)+(m%t1-x1>=x2));
				write(fmx);return 0;
			}
			if(t2==mnt){
				ll fmx=max(1+(m-x1>=t2)*(m-x1)/t2*2+(m-x1>=t2)*(((m-x1)%t2)>=x2),m/t2*2+(m%t2>=x1)+(m%t2-x1>=x2));
				write(fmx);return 0;
			}
		}
		if(x1<=y2&&y2<=x2&&x2<=y1){//1 4 3 2
//	cout<<"1 4 3 2 ";
			if(t1==mnt){
				ll fmx=max(1+(m-x2>=t1)*(m-x2)/t1*2+(m-x2>=t1)*(((m-x2)%t1)>=x1),m/t1*2+(m%t1>=x1)+(m%t1-x1>=x2));
				write(fmx);return 0;
			}
			if(t2==mnt){
				ll fmx=max(1+(m-x1>=t2)*(m-x1)/t2*2+(m-x1>=t2)*(((m-x1)%t2)>=x2),m/t2*2+(m%t2>=x1)+(m%t2-x1>=x2));
				write(fmx);return 0;
			}
		}
		if(y2<=x1&&x1<=x2&&x2<=y1){//4 1 3 2
//	cout<<"4 1 3 2 ";
			ll fmx=max(1+(m-x1>=t2)*(m-x1)/t2*2+(m-x1>=t2)*(((m-x1)%t2)>=x2),m/t2*2+(m%t2>=x1)+(m%t2-x1>=x2));
			write(fmx);return 0;
		}
	}
	for(rint i=1;i<=m;i++){
		for(rint j=1;j<=n;j++){
			if(i-w[j][f[j]&1]<=0)continue;//ming ming jiu cha yi dian!!!
			if(d[i]>=d[i-w[j][f[j]&1]]+1)continue;
			else{
				d[i]=d[i-w[j][f[j]&1]]+1;
				f[ff[i]]^=1;
				f[j]^=1;
				ff[i]=j;
			}
		}
	}
	ll idx=m;
	while(!d[idx])idx--;
	write(d[idx]);
	return 0;
}
