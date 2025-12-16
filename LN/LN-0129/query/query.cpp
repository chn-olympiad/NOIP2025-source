#include<bits/stdc++.h>
using namespace std;
int n,q;
const int N=1e5;
int a[N],r[N],l[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>r[i]>>l[i];
    }
}