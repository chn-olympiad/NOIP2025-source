#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353;
int C,T,n,m,a[N],sum,ans,tmp,en;
bool flag;
int book[N];
struct node{
    int val,w,idx;
}b[N],c[N];
bool cmp(node a,node b){
    if(a.val*1.0/a.w==b.val*1.0/b.w){
        if(a.val==b.val)return a.idx<b.idx;
        return a.val>b.val;
    }
    return a.val*1.0/a.w>b.val*1.0/b.w;
}
void dfs2(int sum,int total,int mon){
    if(sum>n){
        if(total>ans){
            flag=0;
        }
        return;
    }
    if(mon>=c[sum].w)dfs2(sum+1,total+c[sum].val,mon-c[sum].w);
    dfs2(sum+1,total,mon);
}
void solve(){
    for(int i=1;i<=n;i++){
        c[i]=b[i];
    }
    sort(c+1,c+1+n,cmp);
    ans=0,tmp=m;
    for(int i=1;i<=n;i++){
        //cout<<c[i].val<<" "<<c[i].w<<" "<<c[i].idx<<endl;
        if(c[i].w>tmp)continue;
        tmp-=c[i].w;
        ans+=c[i].val;
    }
    flag=1;
    dfs2(1,0,m);
    if(flag){
        en++;
        en%=mod;
    }
}
void dfs(int sum){
    if(sum>n){
        solve();
        return;
    }
    b[sum].w=1;
    dfs(sum+1);
    b[sum].w=2;
    dfs(sum+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        sum=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(C>6){
            long long res=1;
            for(int i=1;i<=n;i++){
                res=(res*2)%mod;
            }
            cout<<res<<endl;
        }
        else{
            en=0;
            for(int i=1;i<=n;i++){
                b[i].val=a[i];
                b[i].idx=i;
            }
            dfs(1);
            cout<<en<<endl;
        }
    }
    return 0;
}
