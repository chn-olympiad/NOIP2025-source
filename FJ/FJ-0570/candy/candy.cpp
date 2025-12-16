#include<bits/stdc++.h>
#define mn 100005
using namespace std;
long long n,m,a[mn],b[mn],amn,id,c[mn],tp,d,e,ans,nw;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	amn=1000000000000000004ll;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++){
		if(a[i]+b[i]<amn){
			amn=a[i]+b[i];
			id=i;
		}
	}
	d=a[id];
	e=b[id]+a[id];
	for(int i=1;i<=n;i++){
		if(i!=id){
			tp++;
			c[tp]=a[i];
		}
	}
	sort(c+1,c+n);
	for(int i=1;i<=n;i++){
		ans=max(ans,2*((m-nw)/e)+((m-(m-nw)/e*e-nw)>=d?1:0)+i-1);
		nw+=c[i];
	}
	cout<<ans<<endl;
	return 0;
}
