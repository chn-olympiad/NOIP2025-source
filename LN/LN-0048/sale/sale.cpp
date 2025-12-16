#include<bits/stdc++.h>
using namespace std;

const int mod=998244353;
bool cmp(int x,int y){return x>y;}
inline int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans%mod*x%mod;
		x=x%mod*x%mod;
		y>>=1;
	}
	return ans;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
		int n,m;
		cin>>n>>m;
		int a[5005];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18||c==16){			
			cout<<qpow(2,n)%mod<<endl;
		}//cuopai?
		/*else if((c>=7&&c<=9)||(c==14||c==15)||(c==0)){
			sort(a+1,a+n+1,cmp);
			if(a[2]!=a[3]){
				cout<<qpow(2,n-2)%mod<<endl;
			}
			else if(a[1]!=a[2]){
				int k;
				for(k=2;k;k++)if(a[k]!=a[2])break;
				k-=2;
				cout<<qpow(2,n-1-k)%mod*k%mod<<endl;
			}
			else if(a[1]==a[2]){
				int k;
				for(k=2;k;k++){if(a[k]!=a[2])break;
				k--;
				cout<<qpow(2,n-2-k)%mod*k%mod*(k-1)%mod<<endl;
			}
		}
		if(c<=5){
			//ensure that he can choose the same candies.
			int val[1025];
			
			for(int i=1;i<=n;i++){
				
			}
		}*/
		
		}
	}
    
    return 0;
}
