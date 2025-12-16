#include<bits/stdc++.h>
using namespace std;
const int num=100005;
int n,q,ans,k;
int a[num];
struct qujian{
    int l,r;
} qu[num];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        qu[q]={l,r};
        ans=(k|l)|r;
        cout<<ans<<"\n";
    }
    return 0;
}
