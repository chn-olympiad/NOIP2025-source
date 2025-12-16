#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5020;
const ll mod=998244353;
ll pw2[maxn],C[maxn][maxn];
int n,m,l,r,mid,c;
ll val[maxn],ans;
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld",val+i);
	val[0]=0;
	sort(val+1,val+n+1);
	ans=0;
	for(int i=max(2,n+2-m);i<=n;i++){
		c=m-2-n+i;
		l=1;r=i;
		while(l<r){
			mid=(l+r)>>1;
			if((val[mid]<<1)>val[i])r=mid;
			else l=mid+1;
		}
		r--;
		for(int j=l;j<i;j++){
			if(n-j-1<c)break;
			while(r>=0&&val[r]+val[j]>=val[i])r--;
			if(r<0)break;
			ans=(ans+C[n-j-1][c]*pw2[r])%mod;
		}
	}
	printf("%lld\n",(pw2[n]-ans+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw2[0]=1;
	for(int i=1;i<=5000;i++)
		pw2[i]=(pw2[i-1]<<1)%mod;
	C[0][0]=1;
	for(int i=1;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	int o,t;
	scanf("%d%d",&o,&t);
	while(t--)
		solve();
	return 0;
}