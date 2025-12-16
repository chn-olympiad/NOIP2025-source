#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m;
long long a[10000];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
            cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n,greater<long long>());
        long long num=0,cnt=2;
        for(int i=0;i<m;i++){
            num+=a[i];
        }
        cout<<num%998244353;
        memset(a,0,sizeof(a));

    }

    return 0;
}
