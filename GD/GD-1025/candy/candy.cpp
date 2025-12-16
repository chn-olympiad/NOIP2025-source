#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
const int N=1e5+100;
ll n,m,ans;
ll a[N],b[N],pre[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]=a[i]+b[i];
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	for(int i=1;i<=n;i++)
		pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=0;i--){
		if(pre[i]>m) continue;
		ans=max(ans,(m-pre[i])/b[1]*2+i);
	}
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/

