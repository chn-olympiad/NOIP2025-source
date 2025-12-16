#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[1000005],cnt=0,l,r;
int read(){
	int r=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-f;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		r=(r<<1)+(r<<3)+ch-'0';
		ch=getchar();
	}
	return r*f;
}
void wr(int h){
	if(h<0){
		putchar('-');h=-h;
	}
	if(h>9){
		wr(h/10);
	}
	putchar('0'+h%10);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdin);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	q=read();
	while(q--){
		l=read();r=read();
		cnt=cnt|(a[l]*1);
		for(int i=2;i<=n;i++){
			cnt=cnt^(i*a[l]);
		}
		wr(cnt);
		putchar('\n');
	}
 return 0;
}
