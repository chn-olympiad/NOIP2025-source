#include<bits/stdc++.h>
using namespace std;
const int N=998244353;
int c,t,n,m,a[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int ans=1;
		for(int i=0;i<n;i++)cin>>a[i];
		if(m==2){
			for(int i=1;i<n;i++)ans=ans*2%N;
			
		}
		else{
			ans=1;
			for(int i=0;i<n;i++)ans=ans*2%N;
		}
		cout<<ans<<endl;
	}
	return 0;
}
