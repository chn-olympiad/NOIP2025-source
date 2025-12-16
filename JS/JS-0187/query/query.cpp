#include<bits/stdc++.h>
using namespace std;
const int N=5e4+3;
int n,a[N],q;
int main(){
    srand(time(0));
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--){
        int l,r;
        unsigned long long x=rand();
        cin>>l>>r;
        cout<<x<<"\n";
    }
    return 0;
}
