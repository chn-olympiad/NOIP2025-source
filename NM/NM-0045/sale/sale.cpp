#include <bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> a(n+1,0);
        bool f=true;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[1]) f=false;
        }
        if(f){
            long long outt=pow(2,n);
            cout<<outt<<endl;
        }
        //else {

        //}
    }
	return 0;
}
