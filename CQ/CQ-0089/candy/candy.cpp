#include<bits/stdc++.h>
using namespace std;
long long n,m,k,l,T,c1[1000007],c2[1000007],ans,anz;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	T=1;
	for(int u=1;u<=T;u++){
		cin>>n>>m;ans=1e18;anz=0;
		for(int i=1;i<=n;i++)cin>>c1[i]>>c2[i],ans=min(ans,c1[i]+c2[i]);
		sort(c1+1,c1+n+1);
		for(int i=1;i<=n+1;i++){
			anz=max(anz,m/ans*2+i-1);
			if(i==n+1)break;
			m-=c1[i];
			if(m<0)break;
		}
		cout<<anz<<'\n';
	}
}
