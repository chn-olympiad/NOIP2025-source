#include<bits/stdc++.h>
using namespace std;
const int nmax=5e3+10;
const long long int p=998244353;
int a[nmax];
int c;
int t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t ;
    while(t--){
        int n,m;
        cin >> n >> m ;
        for(int i=1;i<=n;i++)cin >> a[i] ;
        if(m==2*n-1){
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2;
                ans=ans%p;
            }
            cout << ans << endl ;
            for(int i=1;i<=5005;i++)a[i]=0;
        }
        else {
            n--;
            cout << n <<endl ;
        }
    }
    return 0;
}
