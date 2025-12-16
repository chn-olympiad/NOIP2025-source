#include<bits/stdc++.h>
using namespace std;
int T;
int n,m,p,ans;
int a[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			a[i]=0;
		} 
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>p;
			a[p]++;
		}
		for(int i=1;i<=n;i++){
			ans+=a[i]+1;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
