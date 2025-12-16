#include<bits/stdc++.h>
using namespace std;
int n,m;
const int N=1e9+5;
int x[N];
int y[N];
int f[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;i++){
            f[i]=max(f[i],f[i-x[j]]+1);
    }
    cout<<f[m]<<endl;
}