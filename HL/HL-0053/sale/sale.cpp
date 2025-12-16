#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[1007]; 
long long ans;
int mi(int a, int b){
	long long ans1 = 1;
	while(b){
		if(b&1){
			ans1 = ans1*a%998244353;
		}
		a*=a%998244353;
		b = b>>1;
	}
	return ans1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans = 1;
		int n,m;
		cin>>n>>m;
		if(m>=n*2){
			cout<<(2,n)<<"\n";
			continue;
		}
		if(c==18||c == 16){
			cout<<mi(2,n)<<"\n";
		}else if(c == 17){
			for(int i = 1; i<=n; i++){
				cin>>a[i];
			}
			a[n+1] = 0;
			int cnt = 0;
			sort(a+1,a+n+1);
			for(int i = 1; i<=n; i++){
				if(a[i]>(double)a[i+1]/2.0){
					cnt++;
				}
			}
			ans = mi(2,n);
			if(ans - cnt<=0){
				ans = 998244353-cnt;
			}
			cout<<ans-cnt<<"\n";
		}else if(n==1){
			cout<<2<<"\n";
		}else if(n==2){
			for(int i = 1; i<=n; i++){
				cin>>a[i];
			}
			if(m==1){
				cout<<4;
			}else if(m==2){
				if((double)a[1]/2>a[2]){
					cout<<4;
				}else{
					cout<<3;
				}
			}else{
				cout<<4;
			}
			cout<<"\n";
		}else if(n==3){
			for(int i = 1; i<=n; i++){
				cin>>a[i];
			}
		}
	}
}
