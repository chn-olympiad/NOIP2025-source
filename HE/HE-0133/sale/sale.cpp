#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18||c==16){
		while(t--){
			int n,m;
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n;i++){
				int f;
				cin>>f;
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
	}else{
		if(c==17){
			while(t--){
			int minnf=0x3f3f3f3f;
			int minns=0x3f3f3f3f;
				int n,m;
				cin>>n>>m;
				int ans=1;
				for(int i=1;i<=n;i++){
					int f;
					cin>>f;
					if(minnf>f){
						minns=minnf;
						minnf=f;
					}else{
						if(minnf==f){
							minns=minnf;
						}else{
							minns=min(minns,f);
						}
					}
					ans*=2;
					ans%=998244353;
			}
			if(minnf*2>=minns){
				cout<<ans-1<<endl;
			}else{
				cout<<ans<<endl;
			}
		}
	}else{
			while(t--){
				int n,m;
				cin>>n>>m;
				if(m==2*n-1){
					int ans=1;
					for(int i=1;i<=n;i++){
						int f;
						cin>>f;
						ans*=2;
						ans%=998244353;
					}
					cout<<ans<<endl;
				}
				if(m==n*2-2){
					int minnf=0x3f3f3f3f;
				int minns=0x3f3f3f3f;
					int ans=1;
					for(int i=1;i<=n;i++){
						int f;
						cin>>f;
						if(minnf>f){
							minns=minnf;
							minnf=f;
						}else{
							if(minnf==f){
								minns=minnf;
							}else{
								minns=min(minns,f);
							}
						}
						ans*=2;
						ans%=998244353;
					}
					if(minnf*2>=minns){
						cout<<ans-1<<endl;
					}else{
						cout<<ans<<endl;
					}
				}
			}
		}
	}
	return 0;
}
//T1 20~60,T2 4 tot24 maybe 0=  
//=(
//I'm already_dead_fish=(
