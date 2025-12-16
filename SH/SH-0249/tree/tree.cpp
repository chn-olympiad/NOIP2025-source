#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		long long ans=0;
		int a[8005];
		for(int i=1;i<=n-1;i++){
			cin>>a[i];
		}
		if(m==1){
		cout<<n+1<<endl;	
		}
		else{
			int b[8005];
			for(int i=1;i<=n;i++){
				b[i]=0;
			}
			for(int i=1;i<=n-1;i++){
					b[a[i]]++;	
			}
			for(int i=2;i<=n;i++){
				if(b[i]!=0)ans+=(b[i]+2);
			}
			sort(b+2,b+1+n);
			ans+=(b[n]+2);
			cout<<ans<<endl;
		}
	} 
} 
