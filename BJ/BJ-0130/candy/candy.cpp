#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1;
long long n,m,ans,b=1e18,a[N],y;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>y;
        b=min(b,a[i]+y);
    }
    sort(a+1,a+n+1);
    int i=1;
    for(;i<=n;++i){
        if(a[i]*2>=b) break;
        if(m<a[i]) break;
        m-=a[i];
        ++ans;
    }
    long long tmp=m/b;
    m-=tmp*b;
    ans+=tmp*2;
    for(;i<=n;++i){
        if(m<a[i]) break;
        m-=a[i];
        ++ans;
    }
    cout<<ans;
    return 0;
}
