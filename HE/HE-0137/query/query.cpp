#include<bits/stdc++.h>
using namespace std;

const int N=5e4+5;
const long long M=(1<<64)-1;
int n,q;
long long a[N],psum[N];

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		psum[i]=psum[i-1]+a[i];
	}

	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		
		long long ans=0,qz=0;
		for(int i=1;i<=n;i++){
			long long maxx=-1e18;
			for(int j=L;j<=R && i+j-1<=n;j++){
				int st=i-j+1;
				while(st<=0) st++;
				while(st<=i){
					qz=psum[st+j-1]-psum[st-1];
			//		cout<<i<<" "<<qz<<" ^^^"<<"\n"; 
					maxx=max(maxx,qz);
					st++;
				}
		//		cout<<i<<" "<<maxx<<" ####"<<"\n";
			}
//			if(i*qz<0) ans^=(i*qz+M)%M;
			ans^=i*maxx;
		//	cout<<maxx<<" @@@ "<<"\n";
		}
		cout<<ans<<"\n";
	//	cout<<"****"<<"\n";
	}

	return 0;
} 
