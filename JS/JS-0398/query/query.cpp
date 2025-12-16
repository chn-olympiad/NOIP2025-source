#include<bits/stdc++.h>
using namespace std;
#define N 50010
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
int a[N],c[N],st[20][N],len;
inline int ask(int l,int r){
	len=__lg(r-l+1);
	return max(st[len][l],st[len][r-(1<<len)+1]);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query/query8.in","r",stdin);
	freopen("query/query8.out","w",stdout);
	int n,q,l,r,tmp;
	unsigned long long ans=0,tmp1=0;
	cin>>n;
	c[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		c[i]=c[i-1]+a[i];
		st[0][i]=c[i];
	}
	for(int i=1;i<=19;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=tmp1=0;
		for(int i=1,j;i<=n;i++){
			tmp=-inf;
			for(j=max(1ll,i-r+1);j<=min(i,n-l+1);j++){
				tmp=max(tmp,ask(max(j+l-1,i),min(j+r-1,n))-c[j-1]);
			}
			tmp1=tmp*i;
			ans=ans^tmp1;
		}
		cout<<ans<<"\n";
	}
	return 0;
}