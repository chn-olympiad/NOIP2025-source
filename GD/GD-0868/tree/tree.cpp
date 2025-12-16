#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int T;cin>>T;
    while(T--){
    	int n,m;cin>>n>>m;
    	int sum=0;
    	for(int i=1,x;i<n;i++)cin>>x,sum+=i;
    	cout<<sum<<"\n";
	}
    return 0;
}

