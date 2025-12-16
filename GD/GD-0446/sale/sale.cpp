#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
struct node{
	int a,w,fm;
}a[5005],b[5005],tmp[10];
int t,c,n,m,ans,f[30];
bool cmp(node a,node b){
	if(a.fm!=b.fm)return a.fm>b.fm;
	else return a.a>b.a;
}
void dfs(int k){
	if(k==n+1){
		for(int i=1;i<=n;i++){
			b[i].a=a[i].a;
			b[i].w=a[i].w;
			if(a[i].w==2)b[i].fm=a[i].a;
			else b[i].fm=a[i].a*2;
		}
		sort(b+1,b+n+1,cmp);
		int res=0,as=0,sj=0;
		for(int i=1;i<=n;i++){
			if(res+b[i].w<=m){
				as+=b[i].a;
				res+=b[i].w;
			}
			sj+=b[i].w;
		}
		int x=min(sj,m);
		for(int i=0;i<=x;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=x;j>=b[i].w;j--){
				f[j]=max(f[j],f[j-b[i].w]+b[i].a);
			}
		}
		if(as==f[x])ans++;
		return;
	}
	a[k].w=1;
	dfs(k+1);
	a[k].w=2;
	dfs(k+1);
}
int qpow(int a,int b){
	int ans=1,p=a;
	while(b){
		if(b&1)ans=ans*p%mod;
		p=p*p%mod;
		b>>=1;
	}
	return ans;
}
bool cmp1(node a,node b){
	return a.a>b.a;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		bool A=1;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
			if(a[i].a!=a[i-1].a)A=0;
		}
		if(n<=10){
			dfs(1);
			cout<<ans<<'\n';
		}else if(A){
			cout<<qpow(2,n)<<'\n';
		}else if(m==2){
			sort(a+1,a+n+1,cmp1);
			ans=1;//ȫѡ2 
			for(int i=1;i<=n;i++){
				int nw=n-i+1;
				if(a[i].a==a[1].a){
					ans=(ans+qpow(2,nw-1));
					continue;
				}
				if(a[i].a*2<=a[1].a)ans++;
				for(int j=i+1;j<=n;j++){
					tmp[1]={a[1].a,2,a[1].a};
					tmp[2]={a[i].a,1,a[i].a*2};
					tmp[3]={a[j].a,1,a[j].a*2};
					sort(tmp+1,tmp+4,cmp);
					int ans1=max(a[i].a+a[j].a,a[1].a),ans2=0,res=0;
					for(int k=1;k<=3;k++){
						if(res+tmp[k].w<=m){
							res+=tmp[k].w;
							ans2+=tmp[k].a;
						}
					}
					if(ans1==ans2)ans=(ans+qpow(2,n-j))%mod;
				}
			}
			cout<<ans<<'\n';
		}
	}
}
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/
