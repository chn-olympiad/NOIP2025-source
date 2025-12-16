#include<bits/stdc++.h>
using namespace std;
int x[100000009],y[100000009],ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i];
	if(x[1]==y[1]){
		for(int i=2;i<=n;i++){
			if(x[i-1]<x[i])
				ans=m/x[i-1];
			else
				ans=m/x[i];
		}
		cout<<ans;
	}
	if(x[1]!=y[1]){
		for(int i=2;i<=n;i++){
			if(x[i-1]<x[i])
				ans=m/x[i-1];
			else
				ans=m/x[i];
		}
		cout<<ans+1;
	}
	return 0;
}
