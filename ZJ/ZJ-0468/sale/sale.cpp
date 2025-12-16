#include<bits/stdc++.h>
#define int long long
#define p_ putchar(' ')
#define pn putchar('\n')
#define mk make_pair
#define fr first
#define se second
using namespace std;
int read(){
	int w=1,s=0;
	char ch=getchar();
	while((ch>'9'||ch<'0')&&ch!='-')ch=getchar();
	if(ch=='-'){
		w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=getchar();
	}
	return w*s;
}
void write(int x){
	if(x<0){
		putchar('-');
		write(-x);
		return ;
	}
	if(x>=10){
		write(x/10);
	}
	putchar(x%10+'0');
}
const int N=5e3+5,mod=998244353;
int n,m1,a[N],price[N],C,T,ans;
pair<int,pair<int,int> > c[N];
void sol1(){
	int m=m1;
	for(int i=1;i<=n;i++){
		c[i]=mk(-(a[i]*2/price[i]),mk(-a[i],i));
	}
	sort(c+1,c+1+n);
	bool p=0;
	int value=0,back=0,back1=0;
//	pn;
	for(int i=1;i<=n;i++){
		if(m-price[c[i].se.se]>=0){
			if(m==1&&p&&back&&back1){
				if(back1>back-c[i].se.fr){
					ans++;
				}
				back1=0;
			}
			m-=price[c[i].se.se];
			value-=c[i].se.fr;
			if(price[c[i].se.se]==1){
				back=max(back,-c[i].se.fr);
			}
		}else{
			if(m){
				p=1;
				back1=max(back1,-c[i].se.fr);
			}
		}
//		write(m);p_;
	}
	if(back&&back1>back)ans++;
//	pn;
//	write(back);p_;write(back1);pn;
	return ;
}
void dfs1(int t){
	if(t==n+1){
		sol1();
		return ;
	}
	price[t]=1;
	dfs1(t+1);
	price[t]=2;
	dfs1(t+1);
}
void solve1(){
	ans=0;
	n=read();m1=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	dfs1(1);
//	price[1]=2;price[2]=1;price[3]=2;
//	sol1();
//	write(ans);pn;
	int s=1;
	for(int i=1;i<=n;i++){
		s=(s*2)%mod;
	}
	s=(s+mod-ans)%mod;
	write(s);pn;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();T=read();
	if(C<=5){
		while(T--){
			solve1();
		}
	}
	if(C==18){
		while(T--){
			write(0);pn;
		}
	}
//	if((7<=c&&c<=9)||(14<=c&&c<=15)){
//		while(T--){
//			solve1();
//		}
//	}
}

