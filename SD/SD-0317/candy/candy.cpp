#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans,sum=100000000000000000;
struct sp{
	ll x,y,z;
}a[100100];
bool cmp(sp l,sp r){
	return l.x<r.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y); 
		sum=min(sum,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i+1].x<sum&&m>=a[i].x){
			m-=a[i].x;
			ans++;
			swap(a[i].x,a[i].y);
		}
		else{
			break;
		}
	}
	ll k=(m/sum)*2;
	ans+=k;
	m-=k*sum/2;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			ans++;
		}
	}
	cout<<ans;
	return 0;
} 
