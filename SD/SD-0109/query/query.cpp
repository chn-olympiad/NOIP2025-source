#include<bits/stdc++.h>
using namespace std;
#define int __int128
const int maxn=5e4+10;
const int inf=4e18;
int mod=1;
int rd(){
	char c=getchar();
	int f=1,k=0;
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<3)+(k<<1)+(c&15);
		c=getchar();
	}
	return f*k;
}
void wr(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return ;
	}
	wr(x/10);
	putchar(x%10+'0');
	return ;
}
int n,q,ans;
int a[maxn];
int sum[maxn];
int L,R;
int maxx[maxn];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++){
		mod*=2;
	}
//	wr(mod);
//	putchar('\n');
	n=rd();
	for(int i=1;i<=n;i++){
		a[i]=rd();
		sum[i]=sum[i-1]+a[i];
	}
	q=rd();
	while(q--){
		ans=0;
		for(int i=1;i<=n;i++){
			maxx[i]=-inf;
		}
		L=rd();
		R=rd();
		for(int l=1;l<=n;l++){
			for(int r=l+L-1;r-l+1<=R&&r<=n;r++){
				int opt=sum[r]-sum[l-1];
				for(int k=l;k<=r;k++){
					maxx[k]=max(maxx[k],opt);
				}
			}
		}
		for(int i=1;i<=n;i++){
//			wr(i*maxx[i]);
//			putchar(' ');
			ans^=(((i*maxx[i])%mod+mod)%mod);
		}
//		putchar('\n');
		wr(ans);
		putchar('\n');
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
