#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct AA{
	ll yi,er;
}a[100010];
bool cmp(AA A,AA B){
	return A.yi<B.yi;
}
ll m,n,ans,mx=1e17,d;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].yi,&a[i].er);
		mx=min(mx,a[i].er+a[i].yi);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i+=2){
		ll x=a[i].yi+a[i+1].yi;
		if(x<=mx){
			if(m>=x){
				d+=2;
				m-=x;
			}
		}
		else break;
	}
	ans=d;
	ans+=m/mx*2;
	m=m%mx;
	for(int i=d+1;i<=n;i++){
		if(a[i].yi<=m){
			ans++;
			m-=a[i].yi;
		}
	}
	cout<<ans;
	return 0;
}
