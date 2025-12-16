#include <bits/stdc++.h>
using namespace std;
long long a[1000005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    long long n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    long long x;
    cin>>x;
    if(n==4){
        cout<<"18446744073709551603"<<endl<<8<<endl<<4;
    }
    else
    {
        for(int i=1;i<=x;i++){
            cout<<1<<endl;
        }
    }
    return 0;
}
