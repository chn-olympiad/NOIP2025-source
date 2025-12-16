#include<bits/stdc++.h>
using namespace std;
struct draw{
    long long l,r;
}a[100010];
long long n,m,mi=1e18,num,ans;
bool cmp(draw shu1,draw shu2){
    return shu1.l<shu2.l;
}
int main(  ){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].l>>a[i].r;
        mi=min(mi,a[i].l+a[i].r);
    }
    sort(a+1,a+n+1,cmp);
    ans=m/mi*2;
    for(int i=1;i<=n;i++){
        num+=a[i].l;
        if(num>m) break;
        ans=max(ans,(m-num)/mi*2+i);
    }
    cout<<ans<<endl;
    return 0;
}
