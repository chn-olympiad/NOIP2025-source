#include <bits/stdc++.h>
using namespace std;

const int N=1e4+5;
long long c,t,n,m=pow(2,64),a[N],s[N],o[N],ans,l,r;

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>t;
    for(int i=1;i<=t;i++){
        ans=a[1];
        cin>>l>>r;
        for(int j=2;j<=n;j++){
            ans=ans^(a[j]*j%m);
        }
        cout<<ans<<endl;
    }
    return 0;
}
