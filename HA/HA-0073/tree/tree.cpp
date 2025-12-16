#include<bits/stdc++.h>
using namespace std;
int n,m;
int t;
int p[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(i==1) ans+=3;
			if(p[i]==1) ans+=2;
			if(p[i]!=1&&p[i]!=0) ans+=1;
		}
		cout<<ans<<endl;
	}
	return 0;
}
