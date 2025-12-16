#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int n,x[N],y[N],minn=1e9,mihe=2e9;
long long m,ans=0;
bool xd=1;
int main(){
	ios::sync_with_stdio(0);    cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=(x[i]<minn)?x[i]:minn;
		if(x[i]!=y[i] && xd)
			xd=0;
		mihe=(x[i]+y[i]<mihe)?x[i]+y[i]:mihe;
	}
	if(xd){
		while(m>=0){
			m-=minn;
			if(m<0)
				break;
			ans++;
		}
		cout<<ans;
		return 0;
	}
	while(m>=0){
		m-=mihe;
		if(m<0){
			m+=mihe;
			break;
		}
		ans+=2;
	}
	while(m>=0){
		m-=minn;
		if(m<0)
			break;
		ans++;
	}
	cout<<ans;
	return 0;
}
