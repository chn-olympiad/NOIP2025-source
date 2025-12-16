#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace solve{
const int maxn=5e3+5;
int n,m;
int a[maxn];
int w[maxn];
int f[50];
int BF(){
	int tot=0;
	int pp[20];
	int mm=m;
	for(int i=0;i<(1<<n);++i){
		mm=m;
		for(int j=0;j<n;++j){
			w[j]=1+((i>>j)&1);
			pp[j]=j;	
		}
		sort(pp,pp+n,[](int x,int y){
			if(a[x]/w[x]!=a[y]/w[y]) return a[x]/w[x]>a[y]/w[y];
			if(a[x]!=a[y]) return a[x]>a[y];
			return x<y;
		});
		int tmpans=0;
		for(int ii=0;ii<n;++ii){
			int j=pp[ii];
			if(mm>=w[j]){
				mm-=w[j];
				tmpans+=a[j];
			}
		}
		memset(f,0,sizeof f);
		for(int i=0;i<n;++i){
			for(int j=m;j>=w[i];--j){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		tot+=*max_element(f,f+m+1)==tmpans;
	}
	return tot;
}
void work(int C){
	cin>>n>>m;
	for(int i=0;i<n;++i) cin>>a[i],a[i]*=2;
	if(n<=10){
		cout<<BF()<<'\n';
		return;
	}
	
}	
};
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) solve::work(C);	
}