#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=1e5+20;
ll a[N],ans;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	a[1]=a[2]=6,a[3]=-1,a[4]=1;
	for(ll i=1;i<=4;i++)ans^=(a[i]*i);
	cout<<ans;
	return 0;
}
