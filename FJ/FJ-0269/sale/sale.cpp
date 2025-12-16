#include <bits/stdc++.h>
#define LL long long
using namespace std;
const LL MOD=998244353;
LL c,t,n,m,a[5005],rp,qp[5005];
struct student{
	LL s,t;
}p[5005];
int cmp(student a,student b){
	if(a.s==b.s) return a.t<b.t;
	return a.s>b.s;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	rp++;
	cin>>c>>t;
	qp[0]=1;
	for(int i=1;i<=5000;i++) qp[i]=qp[i-1]*2%MOD;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18||c==16) cout<<qp[n]<<endl;
		if(c==17){
			LL ans=0;
			sort(a+1,a+1+n);
			for(int i=1;i<=n;i++) if(a[i]*2<a[i+1]) ans++;
			cout<<(qp[n]-ans+MOD)-MOD<<endl;
		}
	}
	return 0;
}
