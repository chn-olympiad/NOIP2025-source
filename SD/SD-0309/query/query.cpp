#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
int read(){
	int sum=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		sum=(sum<<1)+(sum<<3)+c-'0';
		c=getchar();
	}
	return sum*f;
}
const int N = 5e4 + 10,MAXN = 5e10 + 10;
int n,a[N],qu,L,R,q[N];
ull ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read(); 
	for(int i=1;i<=n;i++)
		a[i]=read();	
	qu=read();
	for(int i=1;i<=qu;i++){
		L=read();R=read();ans=0;
		for(int j=1;j<=n;j++){
			int sum1=0,sum2,k=-MAXN;
			for(int l=j;l>=max(1ll,j-R+1);l--){
				sum1+=a[l];sum2=sum1;
				int r=j;
				while(r-l+1<L&&r<=n){
					r++;
					sum2+=a[r];
				}
				for(bool flag=0;r-l+1<=R&&r<=n;r++,flag=1){
					if(flag)sum2+=a[r];
					k=max(sum2,k);
				}
			}
			ans^=(ull)j*(ull)k;
		}
		printf("%llu\n",ans);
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
