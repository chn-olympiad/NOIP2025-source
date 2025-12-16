#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m;
const int mod=998244353;
const int N=5e3+4;
struct node{
	int a,w;
	double k;
}e1[N],e2[N];
bool cmp(node aa,node bb){
	if(aa.k==bb.k)return aa.a>bb.a;
	else return aa.k>bb.k;
}
int f[N];
int qu(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(res*a)%mod;
		else res=(a*a)%mod;
		b>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>e1[i].a;
		int ans=0;
		for(int s=0;s<(1<<n);s++){
			int u=s;
			int idx=0;
			for(int i=1;i<=n;i++){
				e2[i].w=u%2+1;
				u=u/2;
				e2[i].a=e1[i].a;
				e2[i].k=(double)e2[i].a/e2[i].w;
			}
			sort(e2+1,e2+n+1,cmp);
			int res=0;
			int sum1=0;
			for(int i=1;i<=n;i++){
				if(res+e2[i].w<=m){
					res+=e2[i].w,sum1+=e2[i].a;
				}
			}
			memset(f,0,sizeof f);
			for(int i=1;i<=n;i++){
				for(int j=m;j>=e2[i].w;j--){
					f[j]=max(f[j],f[j-e2[i].w]+e2[i].a);
				}
			}
			if(f[m]==sum1&&f[m]!=0){
				ans++;
				ans=ans%mod;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

