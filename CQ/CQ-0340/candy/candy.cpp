#include<bits/stdc++.h>
 #define int long long
using namespace std;
const int N=1e5+5;
int n,m,x[N],y[N],minn,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	minn=LLONG_MAX;
	bool flag=1;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]){
			flag=0;
		}
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	if(flag){
		cout<<m/x[1];
		return 0;
	}
	ans+=m/minn*2;
	m%=minn;
	int cnt=ans/2;
	for(int i=1;i<=n;){
		if(m>=x[i]){
			m-=x[i];
			ans++;
			i++;
		}else{
			if(i<n&&x[i]+x[i+1]<minn&&cnt){
				m+=minn-x[i]-x[i+1];
				cnt--;
				i+=2;
			}else{
				i++;
			}
		}
	}
	cout<<ans;
}
