#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace task1{
	const int inf=1e18;
	int n,m,a[100],cnt,f[200];
	struct nd{
		int v,c,id;
		bool operator < (const nd tmp) const{
			if(v*tmp.c==tmp.v*c) return v>tmp.v;
			return v*tmp.c>tmp.v*c;
		}
	}b[200];
	bool cmp(nd a,nd b){
		return a.id<b.id;
	}
	bool cmp2(int x,int y){
		return x>y;
	}
	void solve(){
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp2);
		for(int s=0;s<1<<n;s++){
			for(int i=1;i<=n;i++){
				if(s&(1<<(i-1))) b[i]={a[i],2,i};
				else b[i]={a[i],1,i};
			}
			sort(b+1,b+n+1);
			int ans=0;
			f[0]=0;
			for(int i=1;i<=m;i++) f[i]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=b[i].c;j--) f[j]=max(f[j],f[j-b[i].c]+b[i].v);
				
			}
			for(int i=1;i<=m;i++) ans=max(ans,f[i]);
			int tmp=m,now=0;
			for(int i=1;i<=n;i++){
				if(tmp>=b[i].c){
					tmp-=b[i].c;
					now+=b[i].v;
				}
			}
			if(now==ans) cnt++;
			else{
				sort(b+1,b+n+1,cmp);
				// for(int i=1;i<=n;i++) cout<<b[i].c<<" ";
				// cout<<"\n";
			}
		}
		cout<<cnt<<"\n";
	}
}
const int mod=998244353;
int p[5010];
namespace task2{
	int n,m,a[1010],ans;
	bool cmp2(int x,int y){
		return x>y;
	}
	void solve(){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp2);
		int y=n+1;
		for(int i=2;i<=n;i++){
			if(a[i]*2>a[1]){
				while(a[y-1]+a[i]<a[1]) y--;
				ans=(ans+p[n-y+1])%mod;
			}
		}
		cout<<(p[n]-ans+mod)%mod<<"\n";
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p[0]=1;
	for(int i=1;i<=1000;i++) p[i]=p[i-1]*2%mod;
	int c,t;
	cin>>c>>t;
	if(c<=5) while(t--) task1::solve();
	else while(t--) task2::solve();
}