#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int C,T,n,m,a[N],ans,pw[N];
int b[N],f[N][N<<1];
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	pw[0]=1;
	for(int i=1;i<N;i++) pw[i]=(pw[i-1]<<1)%mod;
	cin>>C>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		a[++n]=0;
		sort(a+1,a+n+1);
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<"\n";
		f[n+1][0]=1;
		for(int i=n;i;i--) {
			for(int j=n-i+1;j<=(n-i+1)/2;j++) {
				f[i][j]=f[i+1][j-1];
				if(j>1) f[i][j]=(f[i][j]+f[i+1][j-2])%mod;
			}
		}
		for(int i=2;i<n;i++) {
			int tot1=i,sum=0,tot2=0,tot3=0;
			while(tot1<=n&&a[tot1]<a[i]*2) ++tot1;
			for(int j=i+1;j<=n;j++) {
				if(a[j]>=a[i]*2) break ;
				while(a[tot2+1]<a[j]-a[i]) {
					++tot2;
					if(tot2>i||tot2>j) {
						cout<<"ERROR!";
						return 0;
					}
				}
				for(int k=tot1-1-j;k<=tot1-1;k++) {
					if(k<=m-2) {
						sum=(sum+pw[tot2-1]*f[tot1][m-2-k]%mod)%mod;
//						cout<<"_"<<i<<" "<<j<<" "<<k<<" "<<pw[tot2-1]*f[tot1][m-2-k]%mod<<"\n";
//						cout<<"_"<<tot1<<" "<<tot2<<"\n";
					}
				}
//				if(tot2-1-j<=m-2) sum=(sum+pw[tot2-1]*f[tot1][m-2-((tot1-1)-j)]%mod)%mod;
//				cout<<"_ "<<i<<" "<<j<<" "<<tot1<<" "<<m-2-((tot1-1)-j)<<" "<<tot2<<" "<<f[tot1][m-2-((tot1-1)-j)]<<"\n";
			}
			ans=(ans+sum)%mod;
		} 
		ans=(pw[n-1]-ans+mod)%mod;
		cout<<ans<<"\n";
		ans=0;
		for(int i=1;i<=n+1;i++) {
			for(int j=0;j<=n*2;j++)
				f[i][j]=0;
		}
	}
	return 0;
}
/*
0 1
5 5
3 3 4 5 6
5 5
483903342 335678433 241951671 241951671 251607302
对于一种分配方案，排序唯一 
哎呀什么题面讲不清楚 
注意到无法得到最大答案当且仅当一段答案后缀的总性价比小于没有选的一段前缀
而且似乎只能是 1+1<2 的形式 猜测时间复杂度O(n^2)，枚举可行的2
1+1=>2 | 1+0=>2
并且性价比上一定是1<2<1的 
设这三个数分别为x,y,z可以发现y以后的数一定<y 很重要的性质！ 
怎么旁边又是敲桌子选手。 OIer不需要会打碟！ 
666这么多计数题这下ljh真打美了 
*/
