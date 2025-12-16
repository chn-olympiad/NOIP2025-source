#include<bits/stdc++.h>
#define inf 1e18
#define int long long
using namespace std;
typedef unsigned long long ULL;
const int N=3010;
int qh[N][N];
int st[N][14][N];
int a[N];
void print(__int128 x){
	if(x<9){
		cout<<(int)x;
		return ;
	}
	print(x/10);
	cout<<(int)(x%10);
}
int n;
void get_st(int L){
	for(int i=1;i<=n;i++) st[L][0][i]=qh[L][i];
	for(int k=1;k<14;k++){
		for(int l=1;l+(1<<k)-1<=n-L+1;l++){
			st[L][k][l]=max(st[L][k-1][l],st[L][k-1][l+(1<<k-1)]);
			//cout<<L<<" "<<k<<" "<<l<<" "<<st[L][k][l]<<"\n";
		}
		
	}
}
int maxn(int L,int l,int r){
	int k=log2(r-l+1);
	//cout<<"-->"<<L<<" "<<k<<" "<<l<<" "<<r<<" "<<max(st[L][k][l],st[L][k][r-(1<<k)+1])<<"\n";
	return max(st[L][k][l],st[L][k][r-(1<<k)+1]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++) qh[i][j]=-inf;
	}
	for(int k=0;k<14;k++){
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++) st[k][i][j]=-inf;
		}	
	}
	for(int l=1;l<=n;l++){
		qh[l][1]=a[l];
		for(int len=2;len<=n-l+1;len++){
			int r=l+len-1;
			qh[l][len]=qh[l][len-1]+a[r];
			//cout<<"-->"<<l<<" "<<len<<" "<<qh[l][len]<<"\n";
		}
		get_st(l);
	}
	int q;cin>>q;
	__int128 mod=1;
	for(int i=1;i<=64;i++) mod*=2;
	while(q--){
		int L,R;cin>>L>>R;
		__int128 ans=0;
		for(int i=1;i<=n;i++){
			int res=-inf;
			for(int l=1;l<=i;l++){
				//for(int len=max(i-l+1,L);len<=min(R,n-l+1);len++) res=max(res,qh[l][len]);
				if(max(i-l+1,L)<=min(R,n-l+1)) res=max(res,maxn(l,max(i-l+1,L),min(R,n-l+1)));
			}//cout<<"-->"<<res<<"\n";
			ans^=((__int128)i*res%mod+mod)%mod;
		}
		print(ans);
		cout<<"\n";
	}
	return 0;
}
