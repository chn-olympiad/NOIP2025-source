#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,mod=998244353;
int id,p[N],q[N];
struct Node{int v,w;}a[N];
bool cmp(Node x,Node y){
	if(x.w==y.w)return x.v>y.v;
	return x.w<y.w;
}
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod,y>>=1;
	}return res;
}
int C(int n,int m){
	if(n<m||m<0)return 0;
	if(m==0)
	return p[n]*q[m]%mod*q[n-m]%mod;
}
void solve(){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].w,a[i].v=i;
	sort(a+1,a+n+1,cmp);
	int ans=0;
	for(int i=1;i<n;i++){
		int k=n,res=0,l=i-1;
		while(a[k].w>=2*a[i].w)k--;
		for(int j=k;a[j].w>=a[i].w&&j>i;j--){
			while(l>0&&a[l].w+a[i].w>=a[j].w)l--;
			ans=(ans+C(n-k+j-i-1,m-2-n+j)*qpow(2,l)%mod)%mod;
		}
	}
	cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	p[0]=q[0]=1;
	for(int i=1;i<=100000;i++)
		p[i]=p[i-1]*i%mod,q[i]=qpow(p[i],mod-2);
	int T;cin>>id>>T;while(T--)solve();
	return 0;
}
