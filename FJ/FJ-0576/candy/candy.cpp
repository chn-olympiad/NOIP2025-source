#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100001],y[100001],t,w=LONG_LONG_MAX,s;
signed main(){
	cin.tie(nullptr)->sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<w){
			w=x[i]+y[i];
		}
	}
	sort(x+1,x+n+1);
	for(int i=0;i<=n;i++){
		t+=x[i];
		s=max(s,(m-t)/w*2+i);
	}
	cout<<s;
	return 0;
} 
