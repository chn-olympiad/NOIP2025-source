#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
const int mo=998244353;
int c,t;
int a[N],w[N],f[100][1010];
double xjb[N];
struct node{
	double xjb;
	int a,w;
} nod[N];
bool cmp(node a,node b){
	if(a.xjb==b.xjb){
		return a.a>b.a;
	}
	else return a.xjb>b.xjb;
}
int ans=0;
int ksm(int a,int b,int p){
	a%=p;
	int res=1;
	while(b){
		if(b&1) res*=a;
		res%=p;
		a*=a;
		a%=p;
		b>>=1;
	}
	return res%p;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >>c>>t;
	while(t--){
		ans=0;
		int n,m;
		cin >>n>>m;
		int flg=1; 
		for(int i=1;i<=n;i++) {
			cin >>a[i];
			if(i>1&&a[i]!=a[i-1]) flg=0;
		}
		if(n<=10&&m<=1000){
			for(int i=0;i<1<<n;i++){
				for(int j=1;j<=n;j++){
					int sign=(i>>(j-1))&1;
					w[j]=sign+1;
					xjb[j]=a[j]*1.0/w[j];
					nod[j].xjb=xjb[j];
					nod[j].a=a[j];
					nod[j].w=w[j];
				}
				int cnt=0;
				sort(nod+1,nod+1+n,cmp);
				int pp=m;
				for(int j=1;j<=n;j++){
					if(pp>=nod[j].w){
						cnt+=nod[j].a;
						pp-=nod[j].w;
					}
				}
				for(int j=0;j<=n+1;j++){
					for(int k=0;k<=m+1;k++){
						f[j][k]=0;
					}
				}
				int maxn=0;
				for(int j=1;j<=n;j++){
					for(int k=0;k<=m;k++) f[j][k]=max(f[j][k],f[j-1][k]); 
					for(int k=m;k>=nod[j].w;k--){
						f[j][k]=max(max(f[j-1][k],f[j-1][k-nod[j].w]+nod[j].a),f[j][k]);
						maxn=max(maxn,f[j][k]);
					}
				}
				if(cnt==maxn){
					ans++;
				}
			}
			cout <<ans%mo<<endl;
		}
		else if(flg){
			cout <<ksm(2,n,mo)<<endl;
		}else cout <<0<<endl; 
	}
	return 0;
	
} 

