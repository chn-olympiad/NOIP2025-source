#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
struct node{
	ll x,y;
	ll sum;
};
ll n,m;
node a[N];
bool cmp(node x,node y){
	if(x.sum==y.sum){
		return x.x>y.x;
	}
	return x.sum<y.sum;
}
bool cmp_x(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	ll ans=(ll)(m/a[1].sum)*2;
	ll ansx=ans;
	ll opy=a[1].sum;
	m%=a[1].sum;
	sort(a+1,a+n+1,cmp_x);
	ll opx;
	ll sum=0;
	opx=0;
//	cout<<ans<<endl;
	for(ll i=1;i<=n;i++){
//		cout<<m<<endl;
		while(a[i].x<=m&&i<=n){
			m-=a[i].x;
			i++;
			sum++;
		}
		i--;
//		cout<<sum<<endl;
		if(sum+opx+ansx>=ans){
			ans=ansx+sum+opx;
		} 
		else{
			break;
		}
		opx-=2;
		m+=opy;
	}
	cout<<ans<<endl;
	return 0;
}
/*
in1:
3 10
2 2
4 4
1 1


out1:
10


in2:
3 15
7 1
3 2
3 1

out2:
7
in3:
1 9
2 10

out3:
1
in4:
1 9
2 3

out4:
3
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
awmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmcawmc
*/
