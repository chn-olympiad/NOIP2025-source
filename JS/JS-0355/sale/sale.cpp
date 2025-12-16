#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
struct node{
    ull w;
    int id;
};
const int mod=998244353;
const int M=10010;
int br,T,n,m;
ull ans;
node a[M];
int JA(){
    ull x=a[1].w;
    for (int i=2;i<=n;i++){
        if (a[i].w!=x) return 0;
    }
    return 1;
}
ull F(int x){
    ull s=1;
    for (int i=1;i<=x;i++){
        s*=2;
        s%=mod;
    }
    return s%mod;
}
bool cmp(node x,node y){
    if (x.w!=y.w) return x.w<y.w;
    return x.id<y.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>br>>T;
    while (T--){
        cin>>n>>m;
        for (int i=1;i<=n;i++){
            cin>>a[i].w;
            a[i].id=i;
        }
        if (JA()){
            ans=F(n);
        }
        else if (m==2*n-1){
            ans=F(n);
        }
        else if (m==2*n-2){
            ans=F(n);
            sort(a+1,a+n+1,cmp);
            //cout<<TT<<' '<<a[1].w<<' '<<a[1].id<<' '<<a[2].w<<' '<<a[2].id<<'\n';
            if(a[2].w/2.0<a[1].w&&a[2].w!=a[1].w) ans--;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
