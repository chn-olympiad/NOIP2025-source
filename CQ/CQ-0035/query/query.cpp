#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
inline int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void write(ull k){
	if(k<0){
		putchar('-');
		k=-k;
	}
	if(k>9)
		write(k/10);
	putchar(k%10+'0');
}
/*
100+100+24+30
好撇,只能玩原神了
小杜林启动!

to CCF:
这样一来我算什么 而你又算我的谁呢
谁都可以先不记得 像从未热烈的纠葛
*/
const ll inf=1e18;
int n,q,a[50005],L[50005];
ll sm[50005],st[50005][25];
ll ask(int l,int r){
	if(l>r)
		return -inf;
	int k=L[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sm[i]=sm[i-1]+a[i];
		st[i][0]=sm[i];
	}
	for(int i=2;i<=n;i++){
		L[i]=L[i>>1]+1;
	}
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	q=read();
	while(q--){
		int L=read(),R=read();
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll now=-inf;
			for(int l=max(i-R+1,1);l<=i;l++){
				ll mx=ask(max(i,l+L-1),min(n,l+R-1));
				now=max(now,mx-sm[l-1]);
			}
			ans^=(ull)now*i;
		}
		write(ans),putchar('\n');
	}
	return 0;
}