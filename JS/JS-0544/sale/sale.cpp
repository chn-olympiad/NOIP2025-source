#include<bits/stdc++.h>
using namespace std;
const int MAXN=5010,MOD=998244353;
int n,m;
int a[MAXN],w[MAXN];
struct rat{
    int num;
    double ra;
}r[MAXN];
int ans;
int ret_buy;
int buy_set[MAXN];
void dfs_buy(int x){
    if(x==n+1){
        int w_legal=0,get_value=0;
        for(int i=1;i<=n;i++){
            w_legal+=w[i]*buy_set[i];
            get_value+=a[i]*buy_set[i];
        }
        if(w_legal<=m)ret_buy=max(ret_buy,get_value);
        return;
    }
    dfs_buy(x+1);
    buy_set[x]=1;
    dfs_buy(x+1);
}
int maximum(){
    ret_buy=0;
    dfs_buy(1);
    return ret_buy;
}
bool cmpR(rat x,rat y){
    return x.ra >= y.ra;
}
int R(){
    for(int i=1;i<=n;i++){
        r[i].ra=a[i]/w[i];
        r[i].num=i;
    }
    sort(r+1,r+n+1,cmpR);
    int ret=0;
    int cnt=1,M=m;
    while(M>0){
        if(M>=r[cnt].ra){
            M-=w[r[cnt].num];
            ret+=a[r[cnt].num];
        }
        cnt++;
    }
    return ret;
}
void dfs_set(int x){
    cout<<"dfs:"<<x<<endl;
    if(x==n+1){
        for(int i=1;i<=n;i++)cout<<w[i];
        cout<<R();
        if(maximum() == R()){
            cout<<"*";
            ans=(ans+1)%MOD;
        }
        cout<<endl;
        return;
    }
    w[x]=1;dfs_set(x+1);
    w[x]=2;dfs_set(x+1);
}
int main(){
    freopen("sale1.in","r",stdin);
    freopen("sale1.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--){
        memset(w,0,sizeof(w));
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<=10)dfs_set(1);
        
        cout<<ans<<"\n";
    }
    return 0;
}