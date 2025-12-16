#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int C,T;
int n,m,ans;
struct node {
	int p,w,id;
}a[5005],b[5005];
bool cmp(node x,node y){
	if(x.p*y.w==y.p*x.w){
		if(x.p==y.p) return x.id<y.id;
		return x.p>y.p;
	}
	return x.p*y.w>y.p*x.w;
}
bool cmp1(node x,node y){
	return x.p>y.p;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i].p,a[i].w=1,a[i].id=i;
		sort(a+1,a+1+n,cmp1);
		for(int i=0,tmp,buy1,buy2;i<(1<<n);i++){
			tmp=m,buy1=0,buy2=0;
			for(int j=0;j<n;j++){
				if(i&(1<<j)) b[j+1].w=2,b[j+1].p=a[j+1].p,b[j+1].id=a[j+1].id;
				else b[j+1].w=1,b[j+1].p=a[j+1].p,b[j+1].id=a[j+1].id;
				if(tmp>=b[j+1].w) tmp-=b[j+1].w,buy1+=b[j+1].p;
				//cout<<b[j+1]<<' ';
			}
			//cout<<endl;
			sort(b+1,b+1+n,cmp);
			tmp=m;
			for(int j=1;j<=n;j++){
				if(tmp>=b[j].w) tmp-=b[j].w,buy2+=b[j].p;
			}
			//cout<<buy2<<' '<<buy1<<endl;
			if(buy2>=buy1) ans++,ans%=mod;
		}
		cout<<ans<<'\n';
	}
}
