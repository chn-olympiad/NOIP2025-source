#include<bits/stdc++.h>
using namespace std;
const int N=50005;
int n,q,a[N],L,R,Len;
long long Sum[N],k;
__int128 ans;
inline int read(){
	int c=getchar(),now=0,nev=1;
	while(!isdigit(c))c=='-'&&(nev=-1,0),c=getchar();
	while( isdigit(c)) now=now*10-'0'+c, c=getchar();
	return now*nev;
}inline void write(unsigned long long x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
	return;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),Sum[i]=Sum[i-1]+a[i];
	q=read();
	while(q--){
		L=read(),R=read(),ans=0;
		for(int i=1;i<=n;i++){
			k=-1000000000000000000;
			for(int len=L;len<=R;len++)
				for(int l=max(1,i-len+1);l+len-1<=n&&l<=i;l++)
					k=max(k,Sum[l+len-1]-Sum[l-1]);
			ans^=1ull*k*i;
		}write(ans),puts("");	
	}
	return 0;
}