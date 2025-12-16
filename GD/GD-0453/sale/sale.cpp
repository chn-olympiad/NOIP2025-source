#include<iostream>
#include<algorithm>
using namespace std;
int tgl,t,n,m;
int a[5005];
const long long mod=998244353;
bool cmp(int x,int y){
	return x<=y;
}
long long ans;
long long f[100005];
long long w[5005];
struct node{
	long double b;
	int id;
};
node b[5005];
bool cmp2(node x,node y){//
	if(x.b!=y.b)return x.b>y.b;
	return a[x.id]>a[y.id];
}
void dfs(int x){
	if(x==n+1){
		for(int i=0;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=w[i]){
					f[j]=max(f[j],f[j-w[i]]+a[i]);
				}
			}
			b[i].b=1.00*a[i]/w[i];
			b[i].id=i;
		}
		sort(b+1,b+n+1,cmp2);
		long long mm=m;
		long long cnt=0;
		for(int i=1;i<=n;i++){
			if(mm>=w[b[i].id]){
				mm-=w[b[i].id];
				cnt+=a[b[i].id];
			}else{
				continue;
			}
		}
		long long cnttr=0;
		for(int i=0;i<=m;i++)cnttr=max(cnttr,f[i]);
//		cout<<cnttr<<' '<<cnt<<"\n";
		if(cnttr==cnt)ans++;
		if(ans>=mod)ans-=mod;
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return ;
}
long long qpow(long long x,long long y){
	long long cnt=1ll;
	while(y){
		if(y&1)cnt=cnt*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return cnt;
}
signed main(){
//	freopen("sale8.in","r",stdin);
//	freopen("sale8.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>tgl>>t;
	if(tgl<=5){
		while(t--){
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1,cmp);
			dfs(1);
			cout<<ans<<"\n";
		}
	}else if(tgl==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				long long x;
				cin>>x;
			}
			cout<<qpow(2,n)<<"\n";
		}
	}else if(tgl==17){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1,cmp);
			int flag=((a[1]*2<=a[2])?0:1);
			cout<<qpow(2,n)-flag<<"\n";
		}
	}
	return 0;
}
