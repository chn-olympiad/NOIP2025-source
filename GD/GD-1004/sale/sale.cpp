#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5100;
const int mod = 998244353;
int c,T,n,m,a[N],p2[N],jc[N],ny[N];
int ans;
int qpow(int a,int p){
	if(p==0) return 1;
	if(p==1) return a;
	int tmp=qpow(a,p>>1);
	(tmp*=tmp)%=mod;
	if(p%2) (tmp*=a)%=mod;
	return tmp;
}
int C(int x,int y){
	if(y>x) return 0;
	if(y<0) return 0;
	return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
int b[N],nxt[N];
struct node{
	int id;
	double c;
}r[N];
bool cmp(node x,node y){
	if(x.c==y.c) return a[x.id]>a[y.id];
	return x.c>y.c;
}
inline void dfs(int now){
	if(now>n){
		for(int i=1;i<=n;i++) r[i].c=a[i]*1.0/b[i],r[i].id=i;
		sort(r+1,r+1+n,cmp);
		int p=m,tot1=0,tot2=0;
		nxt[n+1]=n+1;
		r[n+1].id=0;
		for(int i=n;i>=1;i--){
			if(b[r[i+1].id]==1) nxt[i]=i+1;
			else nxt[i]=nxt[i+1];
		}
		for(int i=1;i<=n;i++){
			int u=r[i].id;
			if(p>=b[u]){
				p-=b[u];
				tot1+=a[u];
			}
		}
		p=m;
		for(int i=1;i<=n;i++){
			int u=r[i].id;
			if(b[u]==1 && nxt[i]-i-1>(p-1)/2 && p%2==0 && a[u]+a[r[nxt[i]].id]<a[r[i+p/2].id]){
				continue;
			}
			else if(p>=b[u]){
				p-=b[u];
				tot2+=a[u];
			}
		}
		if(tot1!=tot2){
			ans++;
			cout<<tot1<<' '<<tot2<<'\n';
			/*cout<<tot1<<' '<<tot2<<'\n';
			for(int i=1;i<=n;i++) cout<<a[r[i].id]<<' '<<b[r[i].id]<<'\n';
			cout<<'\n';*/
		}
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	p2[0]=1;
	for(int i=1;i<N;i++) p2[i]=p2[i-1]*2%mod;
	jc[0]=1;
	for(int i=1;i<N;i++){
		jc[i]=jc[i-1]*i%mod;
		ny[i]=qpow(jc[i],mod-2);
	}
	ny[0]=ny[1];
	while(T--){
		cin>>n>>m;
		ans=0;
		a[n+1]=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n);
		if(a[1]==a[n]) cout<<p2[n]<<'\n';
		else if(n<=10){
			dfs(1);
			cout<<((p2[n]-ans)%mod+mod)%mod<<'\n';
		}
		else if(a[n]/2.0<a[1]){
			for(int i=((m+1)%2);i<=n && i<m;i+=2){
				if(i==0) i=2;
				if(i>=m) break;
				for(int j=1;j<=n;j++){
					int r=(m-i)/2;
					if(i-(j-1-r)<=0){
						//(tot+=C(j-1,r)*C(n-j,i-(j-1-r))%mod)%=mod;
						//cout<<' '<<C(j-1,r)<<' '<<C(n-j,i-(j-1-r))<<' '<<n-j<<' '<<i-(j-1-r)<<' '<<tot<<'\n';
						continue;
					}
					//cout<<i<<' '<<j<<' '<<r<<' '<<i-(j-1-r)<<'\n';
					(ans+=C(j-1,r)*C(n-j,i-(j-1-r))%mod)%=mod;
				}
			}
			cout<<((p2[n]-ans)%mod+mod)%mod<<'\n';
		}else{
			
		}
	}
	return 0;
}
/*
0 1
5 2
313912266 279491462 316185190 222262913 316185190

*/
