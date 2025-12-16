#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
int n,ans;
int m,mm,f[N];
struct ccc{
	int w;
	double xx;
	int yj;
	int ii;
};
ccc a[N],aa[N];
bool cmp(ccc u,ccc v){
	if(u.xx==v.xx&&u.yj==v.yj) return u.ii<v.ii;
	else if(u.xx==v.xx) return u.yj>v.yj;
	else return u.xx>v.xx;
}
void dfs(int x){
	if(x==n+1){
		mm=m;
		for(int i=1;i<=n;i++){
			a[i].xx=(double)((double)a[i].yj/(double)a[i].w);
		}
		for(int i=1;i<=n;i++){
			aa[i].ii=a[i].ii;aa[i].w=a[i].w;
			aa[i].xx=a[i].xx;aa[i].yj=a[i].yj;
		}
		sort(aa+1,aa+n+1,cmp);
		double sum=0;
		for(int i=1;i<=n;i++){
			if(mm>=aa[i].w){
				mm-=aa[i].w;
				sum+=aa[i].yj;
			} 
		}
		//^he 
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=aa[i].w;j--){
				f[j]=max(f[j],f[j-aa[i].w]+aa[i].yj);
			}
		}
		int kk=0;
		for(int i=1;i<=n;i++){
			kk=max(f[i],kk);
		}
		if(kk==sum)
			ans++;
		return;
	}
	for(int i=1;i<=2;i++){
		a[x].w=i;
		dfs(x+1);
	}
}
void solve(){
	cin>>n>>m;
	mm=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].yj;
		a[i].ii=i;
	}
	dfs(1);
	cout<<ans<<endl;	
}
void yuch(){
	memset(a,0,sizeof(a));
	memset(aa,0,sizeof(aa));
	memset(f,0,sizeof(f));
	ans=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		yuch();
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
