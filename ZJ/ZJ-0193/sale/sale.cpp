#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,p=998244353;
int read(){
	int x=0;char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}
struct node{int val,id;}v[N],a[N],b[N];
bool cmp1(node x,node y){return x.val!=y.val?x.val<y.val:x.id>y.id;}
bool cmp2(node x,node y){return x.val!=y.val?x.val>y.val:x.id>y.id;}
bool cmp(int x,int y){return x>y;}
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%p;
		a=a*a%p;b>>=1;
	}
	return res;
}
int fac[N],inv[N];
int C(int n,int m){
	return fac[n]*inv[m]%p*inv[n-m]%p;
}
bool check(int x,node t){
	if(b[x].val*2<t.val)return true;
	if(b[x].val==t.val&&b[x].id>t.id)return true;
	return false;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	fac[0]=fac[1]=inv[0]=inv[1]=1;
	for(int i=2;i<N;i++)fac[i]=fac[i-1]*i%p;
	for(int i=2;i<N;i++)inv[i]=(p-p/i)*inv[p%i]%p;
	for(int i=2;i<N;i++)inv[i]=inv[i-1]*inv[i]%p;
	while(T--){
		int ans=0;
		int n=read(),m=read();
		int na=0,nb=0;
		for(int i=1;i<=n;i++)v[i]={read(),i};
		if(m>=n){
			for(int i=0;i<=m-n;i++)ans=(ans+C(n,i))%p;
			cout<<ans<<"\n";continue;
		}
		sort(v+1,v+n+1,cmp2);
		for(int i=1;i<=n;i++){
			if(i<=m)a[++na]=v[i];
			else b[++nb]=v[i];
		}sort(a+1,a+na+1,cmp1);sort(b+1,b+nb+1,cmp2);
		for(int i=1;i<=na;i++){
			int q;
			if(a[1].val*2>a[i].val){
				int l=1,r=nb;
				while(l<=r){
					int mid=(l+r)>>1;
					if(check(mid,a[i]))l=mid+1,q=mid;
					else r=mid-1;
				}
			}else q=nb;
			ans=(ans+qmi(2,na-i)*qmi(2,q))%p;
		}
		cout<<ans<<"\n";
	}
	return 0;
}