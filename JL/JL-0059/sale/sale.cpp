#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m;
long long N=998244353;
struct candy{
    long long a,w;
    float v;
};
candy a[10000];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }
        cout<<n*m<<endl;
    }
    return 0;
}
