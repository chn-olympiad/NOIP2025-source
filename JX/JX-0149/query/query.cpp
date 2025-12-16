#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1,x;i<=n;i++)cin>>x;
	cin>>n;
	for(int i=1,x;i<=n;i++){
		cin>>x;
		cout<<pow(x,x);
	}
	return 0;
}
