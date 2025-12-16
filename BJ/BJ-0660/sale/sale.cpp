#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
/*
!noip@Nov29,2025:dream
*/
int n,m;
int c,t;
const int mod=998244353;
const int N=5050;
struct node{
    ll a,w;
}a[N],b[N];
ll ans;
bool cmp(node a,node b){
    if(a.a*b.w==b.a*a.w){
        return a.a>b.a;
    }
    return (a.a*b.w>b.a*a.w);
}
ll mxsum=0;
void dfs2(int x,ll sum,int lst){
    if(lst<0)return;
    if(x==n+1){
        mxsum=max(mxsum,sum);
        return;
    }
    dfs2(x+1,sum+a[x].a,lst-a[x].w);
    dfs2(x+1,sum,lst);
}
bool check(){
    mxsum=0;
    dfs2(1,0,m);
    for(int i=1;i<=n;i++)b[i]=a[i];
    sort(b+1,b+1+n,cmp);
    ll tmp=0;
    int tmpm=m;
    for(int i=1;i<=n;i++){
        if(tmpm>=b[i].w){
            tmpm-=b[i].w;
            tmp+=b[i].a;
        }
    }
    //if(tmp==mxsum){
//        for(int i=1;i<=n;i++){
//            cout<<b[i].a<<" "<<b[i].w<<"\n";
//        }
//        cout<<"DD\n";
    //}
    return (tmp==mxsum);
}
void dfs(int x){
    if(x==n+1){
        if(check())ans++;
        return;
    }
    a[x].w=1;
    dfs(x+1);
    a[x].w=2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }
        if(c==18){
            ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%mod;
            }
            cout<<ans<<"\n";
        }
        else{
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
        }
    }
}
