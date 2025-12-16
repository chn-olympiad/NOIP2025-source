#include<bits/stdc++.h>
using namespace std;
#define int long long
int x[100010];
int y[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	int n,m,mn=1e18,mi,ans=0,lst;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mn){
			mn=x[i]+y[i];
			mi=i;
		}
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		if(x[i]>mn/2||m<x[i]){
			lst=i;
			break;
		}
		ans++;
		m-=x[i];
	}
	ans+=(m/mn)*2;
	m=m%mn;
	if(m>x[lst]){
		ans++;
	}else if(m+x[lst-1]>=mn){
		ans++; 
	}
	cout<<ans;
	return 0;
}

