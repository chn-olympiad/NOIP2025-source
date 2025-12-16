#include<bits/stdc++.h>
using namespace std;
int a[1000008],L[1000008],R[1000086];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    long long q,n,m,k=1,t,s=0;
    cin>>n;
    for(int i=1;i<=n-1;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int j=1;j<=q;j++){
        cin>>L[j]>>R[j];
        cout<<s<<endl;
    }
    return 0;
    }
