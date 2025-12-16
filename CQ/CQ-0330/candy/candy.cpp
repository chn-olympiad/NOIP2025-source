#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;

const int N=1e5+5;

int n;
ll sum[N],mn,m;
struct nnd {
	ll a,b;
}A[N];
bool pai(nnd x,nnd y){
	return x.a < y.a ;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	mn=inf;
	for(int i=1;i<=n;i++){
		cin>>A[i].a>>A[i].b;
		mn=min(mn,A[i].a+A[i].b);
	}
	sort(A+1,A+n+1,pai);
//	cout<<mn<<"\n";
	ll ans=(m/mn*2);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+A[i].a;
		if(m<sum[i])break;
		ans=max(ans,(m-sum[i])/mn*2+i);
	}
	cout<<ans<<"\n";
	
	
	return 0;
} 
