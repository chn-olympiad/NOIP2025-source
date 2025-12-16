#include <bits/stdc++.h>
using namespace std;
int n=0,ans=0,m=0,x[105],y[105];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		}
	ans=(m*7-m*3)/10;
	cout<<ans<<endl;
    return 0;
}

