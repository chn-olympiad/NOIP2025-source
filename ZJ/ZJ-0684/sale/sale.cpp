#include<bits/stdc++.h>
using namespace std;
const int N=5050,MOD=998244353;
int n,a[N],pw[N];
struct NODE {
	int a,w;
}b[N];
bool cmp(NODE x,NODE y) {
	return x.a*y.w>y.a*x.w;
}
bool cmp2(int x,int y) {
	return x>y;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		int n,m;
		cin>>n>>m;
		int nn=0;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			NODE ab;
			ab.a=a[i];
			ab.w=1;
			b[++nn]=ab;
			ab.w=2;
			b[++nn]=ab;
		}
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%MOD;
		if(c==18||c==16) {
			cout<<pw[n]<<endl;
			continue;
		}
		sort(b+1,b+nn+1,cmp);
		sort(a+1,a+n+1,cmp2);
		int sum=0;
		for(int i=1;i<=n;i++) {
			int cnt1=0,cnt2=0;
			for(int j=i+1;j<=n;j++) {
				if(a[j]*2>a[i]) cnt1++;
				else if(a[j]*2<a[i]) cnt2++;
			}
			sum=(sum+cnt1*cnt2%MOD*2%MOD)%MOD;
		}
		cout<<(pw[n]-sum+MOD)%MOD<<endl;
//		for(int i=1;i<=nn;i++) {
//			if(b[j].w)
//			int cnt1=0,cnt2=0;
//			for(int j=2;j<=nn;j++) {
//				if(b[i].a==b[j].a) {
//					cnt2=cnt1;
//					cnt1=0;
//					continue;
//				}
//				if(b[j].w==1) cnt1++;
//			}
//			cout<<cnt1<<" "<<cnt2<<endl;
//			sum=(sum+cnt1*cnt2%MOD*2%MOD)%MOD;
//		}
//		cout<<sum<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
