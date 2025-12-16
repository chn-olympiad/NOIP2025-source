#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[500005];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(long long i=1;i<=n;i++){
        cin>>a[i];
    }
    int q,l,r;
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l>>r;
        cout<<rand()%rand()<<endl;
    }

    return 0;
}
