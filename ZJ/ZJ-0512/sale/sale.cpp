#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=998244353;
int a[N];
double b[N];
int ran[N];
int cnt1[N];
int cnt2[N];
int cnt3[N];
int f[N];
int C(int n,int m) {
	if(m>n||n<0||m<0) return 0;		
	return f[n]/f[m]/f[n-m];
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	f[0]=1;
	for(int i=1; i<=20; i++) {
		f[i]=(i*f[i-1])%mod;
	}
	int c,t;
	cin>>c>>t;
	while(t--) {		
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			ran[i]=cnt1[i]=cnt2[i]=cnt3[i]=0;
		}
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		//sort(a+1,a+1+n,greater<int>());
		for(int i=1; i<=n; i++) {
			b[i]=a[i]*1.0/2;			
		}
		for(int k=1;k<=n;k++){
			for(int i=1;i<=n;i++){
				if(b[i]>b[k]||(b[i]==b[k]&&i<k)) cnt1[k]++;
				if(a[i]>b[k]&&(b[i]<b[k]||(b[i]==b[k]&&i>k)))  cnt2[k]++;
				if(b[k]<a[i]) ran[k]++;
				if(b[i]<b[k]&&a[i]<=b[k]) cnt3[k]++;
			}
		}
		int res=0;
		for(int i=1; i<n; i++) { //i个2
			for(int j=1; j<=i; j++) {//第j个2冲突
				for(int k=1; k<=n; k++) {//第k个数为2
					int wrank=m-(j-1)*2;//矛盾时在1中排名
					int cg2=j-1;
					/*
					j-1个b[i]大于b[k]的数变成2  cg2=j-1 C(cnt1[k],cg2)
					
					a[i]>b[k],b[i]<b[k]的数变成2,使得排名wrank位 C(cnt2[k],rank[k]-wrank)
					
					剩余把b[i]<b[k],a[i]<b[k]的数取i-j个变成2,C(cnt3[k],i-j)
					*/
					if(cg2<cnt1[k]||ran[k]-wrank+cg2>i) break;
					//cout<<i<<' '<<j<<' '<<k<<' '<<C(cnt1[k],cg2)*C(cnt2[k],ran[k]-wrank)*C(cnt3[k],i-j)<<endl;
					
					res+=C(cnt1[k],cg2)*C(cnt2[k],ran[k]-wrank)*C(cnt3[k],i-j);
				}
			}
		}
		cout<<pow(2,n)-res<<endl;
	}
}
/*
剩余钱为偶数，a[i][0]>a[i][1],a[i][0]+a[i+1][0]<2*a[i][1]


*/
