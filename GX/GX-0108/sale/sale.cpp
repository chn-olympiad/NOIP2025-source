#include<bits/stdc++.h>
#define int long long
#define float double
using namespace std;
const int mod=998244353;
inline int muti(int x,int y){
    int res=0;
    for(int i=1;i<=y;i++){
        res+=x;
        res%=mod;
    }
    return res;
}
inline int power(int x,int y){
    int res=1;
    for(int i=1;i<=y;i++){
        res=muti(res,x);
    }
    return res;
}
int maxa;
int c,t;
/*
if your program wrong answer,check here:
where is your memset?
*/
int n,m;
int a[5005];
int ans;
struct cnd{
    int a,c,no;
    float cl;
}ca[5005];
int cost[5005];
inline bool cmp(cnd x,cnd y){
    return x.cl>y.cl||(x.cl==y.cl&&x.a>y.a)||((x.cl==y.cl&&x.a==y.a)&&x.no<y.no);
}
inline int greed(){
    for(int i=1;i<=n;i++){
        ca[i].a=a[i];
        ca[i].c=cost[i];
        ca[i].cl=(float)ca[i].a/(float)ca[i].c;
    }
    //cout<<"greed start"<<endl;
    sort(ca+1,ca+1+n,cmp);
    int mon=m;
    int i=1;
    int res=0;
    while(i!=n+1){
        if(mon>=ca[i].c){
            mon-=ca[i].c;
            res+=ca[i].a;
        }
        i++;
    }
    //for(int i=1;i<=n;i++){
    //    cout<<ca[i].cl<<' '<<ca[i].a<<' '<<ca[i].no<<' '<<ca[i].c<<endl;
    //}
    //cout<<endl;
    return res;
}
inline int knapsack(){
    int dp[2005];
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            if(j>=cost[i]){
                dp[j]=max(dp[j],dp[j-cost[i]]+a[i]);
            }
        }
    }
    //for(int i=1;i<=m;i++){
    //    cout<<dp[i]<<' ';
    //}
    //cout<<endl;
    return dp[m];
}
inline void costset(int k){
    if(k>n){
        //for(int i=1;i<=k-1;i++){
        //    cout<<cost[i]<<' ';
        //}
        //cout<<endl;
        int gr=greed();
        int kn=knapsack();
        //cout<<"greed:"<<gr<<" knap:"<<kn<<endl;
        if(gr==kn){
            ans++;
            //cout<<"trig"<<endl;
        }
    }
    else{
        cost[k]=1;
        costset(k+1);
        cost[k]=2;
        costset(k+1);
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        maxa=0;
        bool flag=true;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ca[i].no=i;
            maxa=max(maxa,a[i]);
            if(a[i]!=a[i-1]&&i!=1){
                flag=false;
            }
        }
        if(flag){
            cout<<power(2,n)<<endl;
        }
        else{
            ans=0;
            costset(1);
            cout<<ans<<endl;
        }
    }
    return 0;
}
