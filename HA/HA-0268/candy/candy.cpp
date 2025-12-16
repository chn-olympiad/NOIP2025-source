#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N=1e5+5;
unsigned int ax[N],ay[N],w[2*N],f[10004];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    unsigned mn=2147483647;
    bool ta=1;
    for(int i=1;i<=n;i++){
        cin>>ax[i]>>ay[i];
        if(ax[i]!=ay[i]){
            ta=0;
        }
        mn=min(mn,ax[i]);
        w[i]=ax[i];
        w[i+n]=ax[i]+ay[i];
    }
    // tA
    if(ta){
        cout<<m/mn;
        return 0;
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i];j--){
            f[j]=max(f[j],f[j-w[i]]+1);
        }
    }
    // cout<<f[m];
    for(int i=n+1;i<=n*2;i++){
        for(int j=w[i];j<=m;j++){
            f[j]=max(f[j],f[j-w[i]]+2);
        }
    }
    cout<<f[m];
    return 0;
}
