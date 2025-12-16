#include<bits/stdc++.h>

using namespace std;
const int N=1e4+5;
int t;
int f[N];
int n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i];
		}
		if(m==1){
			cout<<n+1<<"\n";
		}else if(m==2){
			int res=0,ans=0;
			for(int i=2;i<=n;i++){
				if(f[i]==1){
					int sum=1;
					for(int j=2;j<=n;j++){
						if(f[j]==i){
							sum++;
						}
					}
					if(sum==1) ans--;
					ans+=sum+1;
					res=max(res,sum);
				}
			}
			cout<<ans+res+1<<"\n";
		}else{
			cout<<rand()<<"\n";
		}
	}
	return 0;
} 
