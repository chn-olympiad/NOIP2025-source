#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
int C,T,n,m,a[N],flg[N],b[N],c[N],cntb,cntc,ans,L[N];
struct node{
	double v;
	int s,c;
};
vector<node> vc;
inline bool cmp(node p,node q){
	if(p.v!=q.v) return p.v>q.v;
	return p.s>q.s;
}
inline int work1(){
	vc.clear();
	for(int i=1;i<=n;i++)
		if(!flg[i]) vc.push_back({a[i]*1.0,a[i],1});
		else vc.push_back({a[i]/2.0,a[i],2});
	sort(vc.begin(),vc.end(),cmp);
	int now=m,res=0;
	for(auto &i:vc)
		if(now>=i.c) res+=i.s,now-=i.c;
	return res;
}
inline bool cmp1(int p,int q){
	return p>q;
}
inline int work2(){
	sort(b+1,b+cntb+1,cmp1),sort(c+1,c+cntc+1,cmp1);
	for(int i=1;i<=cntb;i++)
		b[i]+=b[i-1];
	for(int i=1;i<=cntc;i++)
		c[i]+=c[i-1];
	int res=0;
	for(int i=0;i<=cntc&&i*2<=m;i++){
		int now=c[i]+b[min(cntb,m-i*2)];
		res=max(res,now);
	}
	return res;
}
inline void dfs(int u){
	if(u>n){
		cntb=cntc=0;
		for(int i=1;i<=n;i++)
			if(!flg[i])	b[++cntb]=a[i];
			else c[++cntc]=a[i];
		if(work1()==work2()) ans++;
		return;
	}
	flg[u]=0;
	dfs(u+1);
	flg[u]=1;
	dfs(u+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	L[0]=1;
	for(int i=1;i<=5000;i++)
		L[i]=L[i-1]*2%mod;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n<=10){
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}else if(m==2){
			ans=L[n];
			sort(a+1,a+n+1,cmp1);
			for(int i=1;i<=n;i++){
				if(a[i]*2>a[1]&&a[i]<a[1]) ans--,ans=(ans%mod+mod)%mod;
				for(int j=i+1;j<=n;j++)
					if(a[i]+a[j]<a[1]&&a[i]*2>a[1]) ans-=L[n-j],ans=(ans%mod+mod)%mod;
			}
			cout<<ans<<"\n";
		}else cout<<L[n]<<"\n";
	}
	return 0;
}
