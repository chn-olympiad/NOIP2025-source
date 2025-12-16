#include <bits/stdc++.h>
#define For(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
#define Rof(i,x,y) for(int (i)=(x);(i)>=(y);(i)--)
using namespace std;
typedef long long ll;
const ll N=5e3+5,MOD=998244353;
ll k,t,n,m,a[N],c[N][N],cnt,l,r,ml[N],p,numj;
ll last;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ml[0]=1;
	For(i,1,N-5) ml[i]=ml[i-1]*2%MOD;
	For(i,0,N-5) c[i][0]=1;
	For(i,1,N-5) For(j,1,i) c[i][j]=(c[i-1][j]+c[i-1][j-1])%MOD;
	cin>>k>>t;
	while(t--){
		cin>>n>>m;
		For(i,1,n) cin>>a[i];
		sort(a+1,a+n+1);
		cnt=ml[n];
		l=r=0;
		For(i,2,n){
			while(a[r+1]<a[i]) r++;
			while(a[l]*2<=a[i]&&l<r) l++;
			if((!l)||(n-i>m-2)) continue;
			p=0;
			if(a[l]*2<=a[i]) continue;
			Rof(j,r,l){
				if(a[j]==a[j+1]) numj++;
				else numj=0;
				while(a[p+1]+a[j]<a[i]) p++;
				if((n-i)*2+r-j<m-2) continue;
				if(n-i>m-2) break;
				ll rmg=max(0ll,m-2ll-(n-i)*2),rmag=max(m-2-n+i,r-j);
				For(k,rmg,rmag){
					cnt=(cnt+MOD-ml[p]*c[n-i][m-2-k-n+i]%MOD*c[r-j][k]%MOD)%MOD;
				}
			}
		}
		cout<<cnt<<'\n';
	}
	return 0;
}
