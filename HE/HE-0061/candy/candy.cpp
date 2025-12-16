#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,sum,ans;
long long x[N],y[N],k=0x3f3f3f3f3f3f3f3f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		k=min(k,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/k*2;
	for(int i=1;i<=n;i++){
		sum+=x[i];
		ans=max(ans,(m-sum)/k*2+i);
	}
	cout<<ans;
	return 0;
} 
