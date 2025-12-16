#include<bits/stdc++.h>
using namespace std;
int t,n,q,m,x,y;
long long s;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>n;
        s^=n;
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>x>>y;
        for(int j=30;j>=1;j--){
            s^=(1<<j)*n;
        }
        cout<<abs(s)<<endl;
    }
    return 0;
}