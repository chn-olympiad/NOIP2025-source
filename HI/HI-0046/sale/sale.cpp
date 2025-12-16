#include<bits/stdc++.h>
using namespace std;
int c,t,fff=0;
int p[5001];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>p[i];
		}
		if(m==2){
			long long q=2,s=2,ans1=1,ans2=1;
			sort(p,p+n,greater<int>());
			for(;q<n;q++){
				if(p[q]+p[q-1]>=p[0]) s++;
				else break;
			}
			for(int i=0;i<n-s;i++){
				ans1*=2;
				ans1%=998244353;
			}
			for(int i=0;i<n;i++){
				ans2*=2;
				ans2%=998244353;
			}
			ans1*=ans2-1;
			ans1%=998244353;
			cout<<ans1<<endl;
			continue;
		}
		else{
			int ans1=1;
			for(int i=0;i<n;i++){
				ans1*=2;
				ans1%=998244353;
			}
			cout<<ans1<<endl;
			continue;
		}
	}
	return 0;
}

