#include<bits/stdc++.h>
using namespace std;
#define mid (l+r+1)/2
#define int long long
int c,t;
int n,m;
const int N=5050,mod=998244353;
int a[N];
int ans,s;
int jie[N],ni[N];
int ksm(int x,int y){
	int re=1;
	while (y){
		if (y%2)	re=(re*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return re;
}
int qzh[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	jie[0]=ni[0]=1;
	for (int i=1;i<=5000;i++)	jie[i]=jie[i-1]*i%mod,ni[i]=ksm(jie[i],mod-2);
	while(t--){
		int w=0;
		scanf("%lld%lld",&n,&m);
		for (int i=1;i<=n;i++)	scanf("%lld",&a[i]),a[i]*=2;
		sort(a+1,a+n+1); 
		a[n+1]=1e8;
		for (int i=1;i<=n;i++){
			int l=0,r=n+1,k;
			ans=0;
			while (l<=r){
				if (a[mid]>a[i]/2){
					k=mid;
					r=mid-1;
				}
				else	l=mid+1;
//				cout<<l<<" "<<r<<" "<<k<<"\n";
			}
			if (n-k+n-i+1>=m and n-i+1<m){
				for (int j=k;j<i;j++){
					int l=j+1,r=i-1,o=j+1;
					while (l<=r){
						if (a[mid]+a[j]>=a[i]){
							o=mid;
							r=mid-1;
						}
						else	l=mid+1;
					}
//					cout<<o<<" "<<j<<" ";
					if (n-o+n-i+1>=m)
						ans=(ans+(jie[n-o]*ni[m-n+i-2])%mod*ni[n-o-m+n-i+2]%mod*ksm(2,k-1)%mod)%mod;
//					cout<<ans<<"\n";
				}
			}
			else
				ans=0;
			w=w+ans;
//			cout<<k<<" "<<ans<<"\n"; 
			s++;
		}
		cout<<(ksm(2,n)-w)%mod<<"\n";
	}
}//剩下的时间都打T2了 结果T2写假了... 
