#include<bits/stdc++.h>
using namespace std;
int t,n,m;
struct le{
    int w,a,id;
}p[1000];
bool cmp(le x,le y){
    int xx=(x.w*2/x.a),yy=(y.w*2/y.a);
    if(xx!=yy)return xx>yy;
    else if(x.w!=y.w)return x.w>y.w;
    else return x.id<y.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>t;cin>>t;
    while(t--){
        cin>>n>>m;
        long long ans=1;
        for(int i=1;i<=n;i++)ans*=2,ans%=998244353;
        cout<<ans<<endl;
    }
    return 0;
}
