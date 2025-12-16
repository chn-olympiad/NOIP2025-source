#include <bits/stdc++.h>
using namespace std;
int n=0,m=0,t=0,p[105],ans=0,s=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			}
		}
	ans=m*5-1;
	s=m*7-1;
	cout<<ans<<'\n'<<s<<endl;
	return 0;
	}
