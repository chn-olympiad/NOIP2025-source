#include<bits/stdc++.h>
#define int __int128
using namespace std;
inline int read(){
	int ans=0,res=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') res=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*res;
}
void write(int x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
int n,a[50005],q,L,R;
int Solve(int I){
	int res=LLONG_MIN;
	for(int i=1;i<=I;i++){
		for(int j=max(L,I-i+1);j<=R;j++){
			int r=i+j-1;
			res=max(res,a[r]-a[i-1]);
		}
	}
	return res;
}
int g=1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=64;i++) g*=2;
	for(int i=1;i<=n;i++){
		a[i]=read();
		a[i]+=a[i-1];
	}
	q=read();
	while(q--){
		L=read(),R=read();
		int S=0;
		for(int i=1;i<=n;i++){
			int t=Solve(i);
			S^=(i*Solve(i)%g+g)%g;
		}
		write(S);
		printf("\n");
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
