#include<bits/stdc++.h>
using namespace std;
int a[1000008],b[1000008];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    long long n,m,k=1,t,s=0;
    cin>>t;
    while(t>0){
        t--;
        cin>>n>>m;
        for(int i=1;i<=n-1;i++){
            cin>>a[i];
        }
        s=n*m-1;
        cout<<s;
    }
    return 0;
}

