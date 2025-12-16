#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
ll c,t,n,m,num,a[5010],f1,f2,f3,sum,l,ans;
bool flag;
struct node{
	ll a,b,c;
	bool vis;
}qwq[5010];
bool cmp(node x,node y){
	if(x.b!=y.b) return x.b>y.b;
	return x.a>y.a;
}
bool tp(){
	if(c!=18) return false;
	ans=1;
	for(ll i=1;i<=n;i++) ans=(ans<<1)%mod;
	cout<<ans<<'\n';
	return true;
}
void work(){
	for(ll i=1;i<=n;i++) qwq[i].a=qwq[i].b=0;
	ans=0;
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i];
	if(tp()) return;
	num=(1<<n);
	for(ll k=0;k<num;k++){
		sum=1,l=0,f1=f2=f3=INT_MAX,flag=1,sum=k;
		for(ll i=1;i<=n;i++){
			qwq[i].c=(1&sum)+1,qwq[i].a=a[i];
			qwq[i].b=qwq[i].a*2/qwq[i].c,qwq[i].vis=0;
			sum=sum>>1;
		}sort(qwq+1,qwq+n+1,cmp);
		for(ll i=1;i<=n and l<m;i++)
			if(l+qwq[i].c<=m){
				qwq[i].vis=true,l+=qwq[i].c; 
				if(qwq[i].c==2) f3=min(f3,qwq[i].a);
				else
					if(qwq[i].a<f1) f2=f1,f1=qwq[i].a;
					else if(qwq[i].a<f2) f2=qwq[i].a;
			}
		if(m-l>0) f3=min(f3,f1);
		else  f3=min(f3,f1+f2);
		for(ll i=1;i<=n and flag;i++){
			if(qwq[i].vis) continue;
			if(qwq[i].c==2){
				if(qwq[i].a>f3) flag=0;
			}else if(qwq[i].a>f1) flag=0;
		}ans=(ans+flag)%mod;
	}cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) work();
	return 0;
}
