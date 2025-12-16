#include<bits/stdc++.h>
#define N 100005
using namespace std;
int c,t,ans,num;
int w[N];
int n,m;
void init(){
    num=ans=0;
}
struct P{
    int ori,no,id,w;
}a[N];
bool cmp1(P x,P y){
    return x.ori>y.ori;
}
bool cmp2(P x,P y){
    if(x.no==y.no){
        if(x.ori==y.ori) return x.id<y.id;
        else return x.ori>y.ori;
    }
    return x.no>y.no;
}
void check(){
    P b[N];
    for(int i=1;i<=n;i++){
        b[i].w=w[i];
        b[i].ori=a[i].ori;
        b[i].id=a[i].id;
        //cout<<w[i]<<' ';
        if(w[i]==1) b[i].no=b[i].ori*2;
        else b[i].no=b[i].ori;
    }
    //cout<<endl;
    sort(b+1,b+1+n,cmp2);
    int mon=m,res=0;
    for(int i=1;i<=n;i++){
        if(mon>=b[i].w) {mon-=b[i].w;res+=b[i].ori;}
    }
    //cout<<res<<endl;
    if(res==num) {ans++;}
    return;
}
void dfs(int x){
    if(x==n+1) {check();return;}
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
    w[x]=0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        init();
        cin>>n>>m;
        for(int i=1;i<=n;i++) {cin>>a[i].ori;a[i].id=i;}
        sort(a+1,a+1+n,cmp1);
        for(int i=1;i<=m;i++){
            num+=a[i].ori;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
