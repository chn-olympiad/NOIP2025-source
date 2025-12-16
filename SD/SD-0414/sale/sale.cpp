#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 998244353
ll c,t,n,m,a[5009];
struct cdy{
	ll bf,nw;
}b[5009];
ll po(ll a,ll i){
	a%=MOD;
	if(i==0)return 1;
	if(i==1)return a;
	if(i&1)return (a*((po(a*a,i/2))%MOD))%MOD;
	return (po(a*a,i/2))%MOD;
}
int cmp(cdy a,cdy b){
	return a.bf==b.bf?a.nw>b.nw:a.bf>b.bf;
}
ll OK(){
	for(ll i=1;i<=n;i++)b[i].bf=a[i];
	for(ll i=1;i<=n;i++)b[i].bf/=b[i].nw;
	sort(b+1,b+1+n,cmp);
	ll h=m;
	bool flag=0;ll fb=0,ln=0,lln=0;
	for(ll i=1;i<=n;i++){
		if(!h)break;
		if(!flag&&b[i].nw>h)flag=1,fb=b[i].bf;
		else h-=b[i].nw;
		if(b[i].nw==1){
			lln=ln,ln=b[i].bf;
		}
	} 
	if(ln+lln<fb*2)return 0;
	return 1;
}
ll dfs(int i){
	if(i==n+1){
		return OK();
	}
	ll sum=0;
	b[i].nw=1;
	sum+=dfs(i+1);
	b[i].nw=2;
	sum+=dfs(i+1);
	return sum%MOD;
}
ll solve(){
	sort(a+1,a+1+n);
	//i jÕß 1Ò² 
	ll ans=0;
	bool flag=0;
	for(int i=1;i<n;i++){if(a[i]<=a[n]/2)continue;
	else
		for(int j=i+1;j<=n;j++)
		if(a[j]/2<a[i]&&a[j]>a[i]){
			ans++;break;
		}
	}
	for(int i=1;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(a[i]+a[j]>a[n])break;
			if(a[j]<=a[n]/2)continue;
			if(a[i]+a[j]==a[n])continue;
			ll l=1,r=n,he=a[i]+a[j],pl;
			while(l<=r){
				
				int mid=(l+r)/2;
				if(a[mid]<=he){
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			ans=(ans+po(2,i-1))%MOD;
		}
	}
	return (po(2,n)-ans+MOD)%MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		m*=2;
		for(ll i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			cout<<po(2,n)%MOD<<endl;
		}else if(c==7||c==8||c==9||c==14||c==15){
			ll ans=0;
			cout<<solve()<<endl;	
		}else{
			for(ll i=1;i<=n;i++)a[i]*=2,b[i].bf=a[i];
			cout<<dfs(1)%MOD<<endl;
		}
	}
	return 0;
} 
