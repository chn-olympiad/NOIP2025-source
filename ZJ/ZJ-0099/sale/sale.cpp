#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int mod=998244353;

int n,m,a[10010];
void add(int&x, int y){x=((x+y>mod)?(x+y-mod):(x+y));}
int power(int x, int y){
	int res=1;
	while(y){
		if(y&1) res=(res*x)%mod;
		y>>=1,x=(x*x)%mod;
	}
	return res;
}
int fac[5010],pos2[5010],Cou[5010][5010],p2[5010],qfac[5010];
int binar(int x, int y){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid]>a[x]+a[y]) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	fac[0]=1,qfac[0]=1;
	for(int i=1;i<=5000;i++) fac[i]=(fac[i-1]*2)%mod,qfac[i]=(qfac[i-1]+fac[i])%mod;
	for(int i=0;i<=5000;i++){
		Cou[i][0]=1;
		for(int j=1;j<=i;j++) Cou[i][j]=(Cou[i-1][j-1]+Cou[i-1][j])%mod;
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		//cuan wei
		for(int i=1;i<=n;i++){
			for(p2[i]=p2[i-1];a[p2[i]]*2<=a[i]&&p2[i]<n;p2[i]++);
		}
		/*int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=p2[i];j>i&&a[j]!=a[i];j--)
			if(n-j>=m-2-n+j)
			ans=(ans+(j-i)*Cou[n-j][m-2-n+j])%mod;
		}
		cout<<ans<<' ';
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]*2<a[j-1]) break;
				int pos=binar(i,j);
//				cout<<i<<' '<<j<<' '<<pos<<'\n';
				if(pos==0) continue;
				for(int k=j+1;k<=pos;k++){
					for(int l=0;l<=p2[j]-k;l++){
						if(m-2-l-n+p2[j]<=n-p2[j])
						ans=(ans+Cou[n-p2[j]][m-2-l-n+p2[j]]*fac[i-1])%mod;
					}
				}
			}
		}
		cout<<(fac[n]-ans+mod)%mod<<'\n';*/
		int ans=0;
		for(int i=1;i<=n;i++){
			if(m-2-n+i>n-i) break;
			int pls=Cou[n-i][m-2-n+i];
			ans=(ans+pls*(i-p2[i]))%mod;
			int pos=0;
			for(int j=i-1;j>=p2[i];j--){
				while(a[pos+1]+a[j]<a[i]) pos++;
				if(pos) ans=(ans+pls*(qfac[pos-1]))%mod;
			}
		}
		cout<<(fac[n]-ans+mod)%mod<<'\n';
	}
	return 0;
}

/*
0 1
5 5
3 3 4 5 6
//100pts
// bye.
*/
