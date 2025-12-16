#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
const int N=1e5+5;
int a[N],b[N];
int mn=LONG_LONG_MAX;
int q[N]; 
int id;
int ans,sum;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	stable_sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		q[i]=q[i-1]+a[i];
	}
	for(int i=0;i<=n;i++){
		if(m>=q[i]){
			ans=max(ans,i+(m-q[i])/mn*2);
		}else break;
	} 
	cout<<ans;
	return 0;
}

