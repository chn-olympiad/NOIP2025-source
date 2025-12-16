#include<bits/stdc++.h>
using namespace std;
int t,a[8050];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		int f=0;
		int n,m
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i];
			if(a[i]==0)f=1;
		}		
		sort(a+1,a+n+1);
		int c;
		for(int i=1;i<n;i++){
			c+=i;
		}
		if(f==1)cout<<0<<endl;
		else cout<<c<<endl;
	}
	return 0;
}
