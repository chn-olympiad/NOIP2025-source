#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q,a[3001],h[3001],st[3001][13][3001],le,ri;
__int128 ans;
inline int ma(int a,int b){
	return a<b?b:a;
}inline int qu(int cd,int lt,int rt){
	int k=log2(rt-lt+1);
	return ma(st[cd][k][lt],st[cd][k][rt-(1<<k)+1]);
}inline void pr(__int128 x){
	if(x>9)pr(x/10);
	putchar(x%10+48);
}int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		h[i]=h[i-1]+a[i];
	}for(int i=1;i<=n;i++){
		for(int j=1;j<=n-i+1;j++){
			st[i][0][j]=h[j+i-1]-h[j-1];
		}int k=log2(n-i+1);
		for(int j=1;j<=k;j++){
			for(int l=1;l<=n-i-(1<<j)+2;l++){
				st[i][j][l]=ma(st[i][j-1][l],st[i][j-1][l+(1<<j-1)]);
			}
		}
	}cin>>q;
	while(q--){
		cin>>le>>ri;
		ans=0;
		for(int i=1;i<=n;i++){
			__int128 u=-(__int128)1<<64;
			for(int j=le;j<=ri;j++){
				u=max(u,(__int128)qu(j,ma(1,i-j+1),min(i,n-j+1)));
			}u*=i;
			if(u<0)u+=((__int128)1<<64);
			ans^=(__int128)u;
		}pr(ans);
		putchar(10);
	}return 0;
}

