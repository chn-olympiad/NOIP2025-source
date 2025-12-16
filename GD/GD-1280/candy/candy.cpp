#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+5;
int n,ans=0,m,mx,mxas=0;
int x[N],y[N];

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	mx=9999999999;
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		cin>>y[i];
		mx=min(mx,x[i]+y[i]);
	}
	
	sort(x+1,x+n+1);
	
	ans+=(m/mx)*2;
	m%=mx;
	mxas=max(mxas,ans);
	
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans++;
		if(m<0){
			ans-=2;
			m+=mx;
			if(ans<0){
				break;
			}
		}
		mxas=max(mxas,ans);
	}
	
	cout<<mxas;
	
	return 0;
	
} 
