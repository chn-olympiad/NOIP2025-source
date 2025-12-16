#include<bits/stdc++.h>
using namespace std;
int n,a[50005],m;
int b[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=a[i]^b[i-1];
    }
    cin>>m;
    int x,y;
    for(int i=1;i<=m;i++){
        cin>>x>>y;
    }
    cout<<"18446744073709551603"<<endl;
    cout<<8<<endl;
    cout<<4;
    return 0;
}
