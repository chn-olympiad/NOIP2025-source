#include <bits/stdc++.h>
using namespace std;
struct A{
    long long int n,a;
}a[10270];

int main(){
    //rp++
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        long long int da=0;
        for(int i=1;i<=n;i++)da+=i;
        cout<<da<<endl;
    }
    return 0;
}
