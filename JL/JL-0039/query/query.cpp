#include <bits/stdc++.h>
using namespace std;
int n,q;
const int N=5e4+66;
int a[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    int l,r;
    while(q--){
        cin>>l>>r;
        if(l==r)return 0;
    }
    /*I will come back next year.*/
    return 0;
}
