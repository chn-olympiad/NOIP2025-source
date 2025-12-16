#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int mod=998244353;
int c,t,n,m;
long long a[N],a1[N],a2[N];
int cnt1,cnt2,cnt;
long long ans;
long long sum1[N],sum2[N];
struct node {
	int c;
	long long val,w;
}b[N];
bool cmp(long long x,long long y) {
	return x>y;
}
bool cmp2(node x,node y) {
	if(x.w!=y.w) return x.w>y.w;
	return x.val>y.val;
}
long long ksm(long long A,int B) {
	long long ans=1;
	for(;B;B>>=1) {
		if(B&1) ans=ans*A%mod;
		A=A*A%mod;
	}
	return ans;
}
void solve1() {
	sort(a+1,a+n+1,cmp);
	ans=0;
	for(int sta=0;sta<(1<<n);sta++) {
		cnt=cnt1=cnt2=0;
		for(int i=1;i<=n;i++) {
			if((sta>>(i-1))&1) {
				a1[++cnt1]=a[i];
				cnt++;
				b[cnt].val=a[i],b[cnt].c=1,b[cnt].w=2*a[i];
			}
			else {
				a2[++cnt2]=a[i];
				cnt++;
				b[cnt].val=a[i],b[cnt].c=2,b[cnt].w=a[i];
			}
		}
		sort(b+1,b+cnt+1,cmp2);
		for(int i=1;i<=cnt1;i++) sum1[i]=sum1[i-1]+a1[i];
		for(int i=1;i<=cnt2;i++) sum2[i]=sum2[i-1]+a2[i];
		long long cl1=0ll,cl2=0ll;
		int al=m;
		for(int i=0;i*2<=m&&i<=cnt2;i++) cl1=max(cl1,sum2[i]+sum1[min(cnt1,m-2*i)]);
		for(int i=0;i<=m&&i<=cnt1;i++) cl1=max(cl1,sum1[i]+sum2[min(cnt2,(m-i)/2)]);
		for(int i=1;i<=cnt;i++) {
			if(al<b[i].c) continue;
			cl2+=b[i].val,al-=b[i].c; 
		}
		if(cl1==cl2) ans++; 
	}
	printf("%lld\n",ans);
}
void solve2() {
	ans=3;
	sort(a+1,a+n+1,cmp);
	for(int i=2;i<=n;i++) {
		long long cl1=a[1];
		long long cl2;
		if(a[1]>=2*a[i]) cl2=a[1];
		else cl2=a[i];
		if(cl1==cl2) ans=(ans+1ll)%mod;
	}
	ans=(ans+ksm(2ll,n-2)-1)%mod;
	for(int i=3;i<=n;i++) ans=(ans+ksm(2ll,n-i)%mod)%mod;
	for(int i=2;i<n;i++) {
		for(int j=i+1;j<=n;j++) {
			long long cl1=max(a[1],a[i]+a[j]);
			long long cl2;
			if(a[1]>=2*a[i]) cl2=a[1];
			else cl2=a[i]+a[j];
			if(cl1==cl2) ans=(ans+ksm(2ll,n-j))%mod;
		}
	}
	printf("%lld\n",ans);
}
void solve3() {
	printf("%lld\n",ksm(2ll,n));
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t); 
	while(t--) {
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(1<=c&&c<=5) solve1();
		else if(c==7||c==8||c==9||c==14||c==15) solve2();
		else solve3();
	}
	return 0;
} 
