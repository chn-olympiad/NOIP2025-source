#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=3709551616;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	int q;
	cin>>q;
	int l[q],r[q];
	for(int i=0;i<q;i++){
		cin>>l[i]>>r[i];
	}
	for(int i=0;i<q;i++){
		int ans=0;
		for(int i=0;i<n;i++){
			ans+=abs(a[i]);
		}
		ans-=abs(l[i]-r[i]);
		cout<<ans%mod<<endl;;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
