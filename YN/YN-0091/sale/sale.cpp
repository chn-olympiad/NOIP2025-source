#include<bits/stdc++.h>
using namespace std;

long long c,t,n,m,sum=2;
long long a[5001];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin>>c>>t;
    for(long long i=0;i<t;i++){
        cin>>n>>m;
        for(long long j=0;j<n;j++){
            cin>>a[j];
        }
        for(long long k=0;k<n;k++){
            if(a[k]=a[k+1]){
                sum*=2;
            }
        }
        cout<<sum;
    }
    return 0;
}
