#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
bool mst;
int n,m,a[N],ans;

int C[N][N],sc[N][N],pw2[N];
inline void init(){
	pw2[0]=1;C[0][0]=sc[0][0]=1;
	for(int i=1;i<=5000;++i){
		pw2[i]=pw2[i-1]*2%mod;
		C[i][0]=sc[i][0]=1;
		for(int j=1;j<=i;++j){
			C[i][j]=C[i-1][j]+C[i-1][j-1];
			C[i][j]-=(C[i][j]>=mod)*mod;
			sc[i][j]=sc[i][j-1]+C[i][j];
			sc[i][j]-=(sc[i][j]>=mod)*mod;
		}
	}
	return;
}
//inline int bi(int x,int y){
//	return (x<0||y<0||x<y)?0ll:C[x][y];
//}
inline int getsum(int x,int y){
	return (x<0||y<0)?0ll:sc[x][min(x,y)];
}
bool med;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
//	cerr<<((&mst)-(&med))/1048576.0<<'\n';
	init();
	int CC,T;
	cin>>CC>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		a[n+1]=0;ans=0;
		for(int r=n+1;r>=1;--r){
			int mul=pw2[max(0ll,n-r)];
			int sum=0,i=n+1,j=n+1;
			int nl,nr;
//			int asum=0;
			for(int l=r-1;l>1;--l){
//				cout<<"A: ";
//				for(int i=1;i<=n;++i){
//					if(a[i]>=a[l]*2) continue;
//					if(a[i]<=a[r]+a[l]) break;
//					cout<<i<<' ';
//					asum=(asum+bi(l-2,m-1-i))%mod;
//				}
				while(i>0&&a[i]<a[l]*2) --i;
				while(j>0&&a[j]<=a[r]+a[l]) --j;
//				cout<<"\nB: "<<i+1<<' '<<j<<'\n';
				nl=m-1-j;nr=m-1-i-1;
				if(nl<=nr){
					sum+=getsum(l-2,nr)-getsum(l-2,nl-1);
					sum+=(sum<0)*mod;
					sum-=(sum>=mod)*mod;
				}
//				cout<<"sum: "<<asum<<' '<<sum<<'\n';
			}
			ans=(ans+mul*sum)%mod;
		}
		ans=(pw2[n]-ans+mod)%mod;
		cout<<ans<<'\n';
	}
	return 0;
}
/*
for /L %i in (1,1,11) do sale < sale%i.in > sale.out & fc /n /w sale.out sale%i.ans
10^8->1s???
*/
