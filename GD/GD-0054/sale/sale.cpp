#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,mod=998244353;
int idx,t,n,m,fac[N],inv[N],pw[N];
struct node{
	int num,pos;
	bool operator <(const node &b)const{
		if(num==b.num)return pos<b.pos;
		return num>b.num;
	}
}a[N];
struct poin{
	int w,v,pos;
	bool operator <(const poin &b)const{
		if(1.0*v/w==1.0*b.v/b.w){
			if(v!=b.v)return v>b.v;
			return pos<b.pos;
		} 
		return 1.0*v/w>1.0*b.v/b.w;
	}
}h[N];
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
void init(int n){
	fac[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
	inv[n]=ksm(fac[n],mod-2);
	for(int i=n-1;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%mod;
}
int c(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return fac[n]*(inv[m]*inv[n-m]%mod)%mod;
}
void solve(){
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++)h[j+1].w=((i>>j)&1)+1,h[j+1].v=a[j+1].num,h[j+1].pos=j+1;
		sort(h+1,h+1+n);
		int res=0,p=m,maxn=0;
		for(int j=1;j<=n;j++)if(p>=h[j].w)res+=h[j].v,p-=h[j].w;
		for(int j=0;j<(1<<n);j++){
			int cnt=0,now=0;
			for(int k=0;k<n;k++)if((j>>k)&1)now+=h[k+1].w,cnt+=h[k+1].v;
			if(now<=m)maxn=max(maxn,cnt);
		}
		if(res!=maxn)ans++;
	}
	cout <<(ksm(2,n)-ans+mod)%mod<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	init(100000);
	cin >>idx>>t;
	while(t--){
		cin >>n>>m;
		for(int i=1;i<=n;i++)cin >>a[i].num,a[i].pos=i;
		solve();
		continue;
		sort(a+1,a+1+n);
		int ans=0;
		for(int i=1;i<=n;i++){
			int x=0,y=0;
			for(int j=1;j<i;j++){
				if(a[j].num>=a[i].num*2)x++;
			}
			a[n+1]={0,n+1};
			for(int j=i-1,k=n+2;j>=1;j--)if(a[j].num<a[i].num*2){
				int p=m-i;
				while(a[k-1].num*2<=a[j].num&&a[j].num>a[i].num+a[k-1].num)k--;
				if(n-k+1<0){
					y++;
					continue;
				}
				int num=pw[n-k+1];
				ans+=c(x+y,x-p)*num;
				y++;
			}
		}
		ans=(pw[n]-ans+mod)%mod;
		cout <<ans<<"\n";
	}
	return 0;
}
/*
0 1
5 5
7 5 4 3 3 

23
*/
