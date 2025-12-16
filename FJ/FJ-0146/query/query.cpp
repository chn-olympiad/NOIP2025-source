#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
using namespace std;
const int N=5e4+10,Q=1050,inf=1e12;

int n,q;
int a[N],sum[N];
int st[N][17],lg2[N];

void init(){
	lg2[1]=0;
	for(int i=2;i<N;i++)lg2[i]=lg2[i/2]+1;
	for(int i=1;i<=n;i++)st[i][0]=sum[i];
	for(int j=1;j<=16;j++)
		for(int i=1;i+(1<<(j-1))<=n;i++)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
}

int query(int l,int r){
	int j=lg2[r-l+1];
	return max(st[l][j],st[r-(1<<j)+1][j]);
} 

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	init();
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		uint res=0;
		for(int i=1;i<=n;i++){
			int mx=-inf;
			for(int j=max(1ll,i-r+1);j<=i&&j+l-1<=n;j++){
				mx=max(mx,query(max(i,j+l-1),min(n,j+r-1))-sum[j-1]);
			}
			mx*=i;
			res^=mx;
		}
		cout<<res<<'\n'; 
	}
	return 0;
} 
