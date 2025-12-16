#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"
struct sss{
	ll a1,a2,az;
}a[100010];
bool cmp(sss a,sss b){
	return a.az<b.az;
}
bool cmp2(sss a,sss b){
	return a.a1<b.a1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll n,m;
	cin>>n>>m;
	ll sum1=0,sum=0;
	for(ll i=1;i<=n;i++){
		cin>>a[i].a1>>a[i].a2;
		a[i].az=a[i].a1+a[i].a2;
		sum1+=a[i].a1;
	}
	sort(a+1,a+1+n,cmp);
	ll az=a[1].az;
	sum+=(m-sum1)/az*2;
	m-=az*sum/2;
	sort(a+1,a+1+n,cmp2);
	for(ll i=1;i<=n;i++){
		if(a[i].a1+a[i+1].a1>=az){
			sum+=m/az*2;
			m=m%az;
			if(m>=a[i].a1) sum++;
			break; 
		}
		if(m<a[i].a1) break;
		sum++;
		m-=a[i].a1;
	}
	cout<<sum;
	return 0;
}

