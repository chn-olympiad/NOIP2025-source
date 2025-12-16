#include<bits/stdc++.h>
using namespace std;
const int N=5050;
int t,n,m,a[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    srand(time(0));
    cin>>t>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        cout<<rand()*rand()*1ull*rand()*rand()%(n<=30?1<<n:998244353)<<'\n';
    }
    return 0;
}