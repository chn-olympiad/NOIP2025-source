#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+50;
ll n,m,k,answ,ans;
// int a[N];
struct Data{
    ll a,b,v,i;
}a[N],b[N];
bool cmp1(Data x,Data y){
    return x.a<y.a;
}
bool cmp2(Data x,Data y){
    return x.v!=y.v?x.v<y.v:x.a<y.a;
}
ll mini=1e18;
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].a>>a[i].b,a[i].v=a[i].a+a[i].b,a[i].i=i;
        b[i]=a[i];
    }
    sort(a+1,a+1+n,cmp1);
    sort(b+1,b+1+n,cmp2);
    ans=m/b[1].v*2;
    m-=ans/2*b[1].v;
    answ=ans;
    ll sum=0,res=0;
    for(int i=1;i<n;i++){
        sum+=a[i].a,++res;
        if(sum>m){
            ans-=2;
            m+=b[1].v;
            if(sum>m)break;
        }
        answ=max(answ,ans+res);
    }
    cout<<answ;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int T=1;
    // cin>>T;
    while(T--){
        solve();
    }
    return 0;
}