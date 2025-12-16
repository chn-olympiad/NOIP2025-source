#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+10,INF=1e18;
ll n,m,x[N],y[N],mi=INF,mj,ans,f;
bool v;
char b[40];
ll in(){
	ll f=1,k=0;
	char s=getchar();
	while(s<'0'||s>'9') {
		if(s=='-') f=-1;
		s=getchar();
	}
	while(s>='0'&&s<='9') {
		k=k*10+s-'0';
		s=getchar();
	}
	return k*f;
}
void out(ll x){
	ll len=1;
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x==0) b[len++]='0';
	while(x>0) {
		b[len++]=x%10+'0';
		x/=10;
	}
	while(len--) 
		putchar(b[len]);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in(),m=in();
	for(int i=1;i<=n;i++) {
		x[i]=in(),y[i]=in();
		if(mi>x[i]+y[i]) {
			mi=x[i]+y[i];
			mj=y[i];
		}
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) {
		if(x[i]>mi/2) {
			f=i-1;
			break;
		}
	}
	for(int i=1;i<=f;i++) {
		if(m>=x[i]) ans++,m-=x[i];
	}
	ans+=m/mi*2;
	v=m/mi*2;
	m-=m/mi*mi;
	for(int i=f+1;i<=n;i++) {
		if(v==1&&mj<x[i]) {
			v=0;
			if(m>=mj) ans++,m-=mj;
		}
		if(m>=x[i]) ans++,m-=x[i];
	}	
	out(ans);
	
	return 0;
} 
