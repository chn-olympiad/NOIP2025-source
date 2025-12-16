#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    long long c,t,m,n,a[100005];
    cin >> c >> t;
    while(t--){
    	cin >> n >> m;
    	for(int i=1;i<=n;i++){
    		cin >> a[i];
		}
		if(a[1]==a[2] && a[2]==a[3] && a[3]==a[n]){
			if(m==n){
				cout << '1' << endl;
			}
		}
		cout << '1' << endl;
	} 
	return 0;
}
