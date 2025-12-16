#include<bits/stdc++.h>
using namespace std;
long long n,m,a[5005],c,t;
vector<long long>s; 
long long ksm(long long x){
	long long y=1;
	while(x--){
		y=(y*2)%998244353;
	}
	return y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
		if(m>=n*2-2){
			cout<<ksm(n);
		}else{
			cout<<ksm(n-1);
		}
    }
    return 0;
} 
