#include <bits/stdc++.h>
using namespace std;
long long n,m,a[120000],b[120000];
long long mn=2e11,ans=0,s=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		s+=a[i];
		if(s<=m){
			ans=max(ans,i+(m-s)/mn*2);
		}
	}
	cout<<ans;
	return 0;
}

/*
2 10
4 1
3 3

*/
