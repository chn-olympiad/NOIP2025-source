#include<bits/stdc++.h>
using namespace std;
unsigned long long j=0;
long long ans=0;
long long a[100010];
long long add[100010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	j--;
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		add[i]=add[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			long long maxx=-2147483647;
			for(int j=l;j<=r;j++){
				for(int k=max(1,i-j+1);k<=i;k++){//left
					if(k+j-1>n) break;
					maxx=max(add[k+j-1]-add[k-1],maxx);
				}
			}
			//maxx*icout<<maxx<<'\n';
			ans^=(maxx*i);
		}
		if(ans<0) cout<<j+ans+1<<"\n";
		else cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}
//endless purchasing 
//be loving forever 
//AFOed on 2025/11/29  restart_to_revive 