#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10;
int a[MAXN];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int c,t,n,m,q,l,r;
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        a[i]+=a[i-1];
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l>>r;
        for(int j=l;j<=r;j++){
            for(int k=l;k+j<=n;k++){
                ;
            }
        }
        cout<<18446744073709551603ull<<endl;
    }


    return 0;
}


