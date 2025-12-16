#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[1000005],q,sum[1000005],val[1000005],dp[1000005][21],lg[1000005],pt[1000005];
struct questions{int L,R;}Q[1000005];
void print(){
	unsigned int ans=0;
	for(int i=1; i<=n; i++) ans^=(1ull*(pt[i]*i));//,cout<<pt[i]<<' ';
	cout<<ans<<'\n';return;
}
int query(int l,int r){
	int len=lg[r-l+1];
	return max(dp[l][len],dp[r-(1ll<<len)+1][len]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	lg[0]=-1;
	for(int i=1; i<=1000000; i++) lg[i]=lg[i>>1]+1;
	cin>>n;
	for(int i=1; i<=n; i++) cin>>a[i],sum[i]=sum[i-1]+a[i],dp[i][0]=sum[i];
	for(int j=1; j<=20; j++) for(int i=1; i+(1ll<<j)-1<=n; i++) dp[i][j]=max(dp[i][j-1],dp[i+(1ll<<j-1)][j-1]);
	cin>>q;
	for(int i=1; i<=q; i++){
		cin>>Q[i].L>>Q[i].R;
		int L=Q[i].L,R=Q[i].R;
		for(int j=1; j<=n; j++){
			pt[j]=(int)-1e18;
			for(int l=1; l<=j; l++){
				int ql=max(j,L+l-1),qr=min(n,R+l-1);
				if(ql>qr) continue;
				pt[j]=max(pt[j],(query(ql,qr)-sum[l-1]));
			}
		}
		print();
	}
	return 0;
}