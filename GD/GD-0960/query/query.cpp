#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<limits.h>
using namespace std;
typedef long long ll;
const int N=5e4+5,M=22;
const ll INF=-9223372036854775807ll-1;
const __int128 mod=((__int128)1<<64);
int n,Q,a[N],lg[N];
ll s[N],f[N][M];
ll getv(int l,int r){
	int x=lg[r-l+1];
	return max(f[l][x],f[r-(1<<x)+1][x]);
}
__int128 MOD(__int128 x){
	x=x%mod;
	if(x<0)x+=mod;//,cout<<(ll)x<<"-\n";
	return x;
}
void Write(__int128 x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)Write(x/10);
	putchar(x%10+'0');
	return ;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],f[i][0]=s[i]=s[i-1]+a[i];
	lg[0]=-1;for(int i=1;i<=n;i++)lg[i]=lg[i>>1]+1;
	for(int i=1;i<=lg[n];i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
		}
	}
	cin>>Q;
	while(Q--){
		int l,r;
		cin>>l>>r;
		__int128 Ans=0;
		for(int i=1;i<=n;i++){
			ll ans;int flag=0;
			for(int j=max(1,i-r+1);j<=i&&j+l-1<=n;j++){
				if(!flag)ans=getv(max(i,j+l-1),min(j+r-1,n))-s[j-1],flag=1;
				else ans=max(ans,getv(max(i,j+l-1),min(j+r-1,n))-s[j-1]);
			}
//			cout<<MOD((__int128)(i*ans))<<"\n";
			Ans^=MOD((__int128)i*ans);
		}
		Write(Ans);putchar('\n');
//		cout<<Ans<<"\n";
	}
	return 0;
}
