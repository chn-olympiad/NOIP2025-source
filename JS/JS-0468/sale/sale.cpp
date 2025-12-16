#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
int c,t;
int n,m;
int dp[30];
struct node {
    int id,ai;
    double xx;
    bool operator <(const node X)const {
        if (xx==X.xx&&ai==X.ai) return id<X.id;
        if (xx==X.xx) return ai>X.ai;
        return xx>X.xx;  
    }
};
void sol1(){
    cin>>n>>m;
    int num=0;
    int a[20],v[20];
    for (int i=1;i<=n;i++)cin>>a[i];
    for (int i=0;i<(1<<n);i++){
        memset(dp,0,sizeof(dp));;
        bitset<15> temp=i;
        // cout<<temp<<endl;
        for (int j=0;j<n;j++){
            if (temp[j]==0) v[j+1]=1;
            else v[j+1]=2;
            // cout<<a[j+1]<<" "<<v[j+1]<<endl;
        }
        for (int j=1;j<=n;j++){
            for (int k=m;k>=v[j];k--){
                dp[k]=max(dp[k],dp[k-v[j]]+a[j]);
                // cout<<k<<dp[k]<<endl;
            }
        }
        // cout<<dp[m]<<endl;
        vector<node> vec;
        for (int j=1;j<=n;j++){
            vec.push_back({j,a[j],a[j]*1.0/v[j]});
        }
        sort(vec.begin(),vec.end());
        int ans=0;
        int mm=m;
        for (auto X:vec){
            if (X.ai/X.xx>mm){
                continue;
            }
            ans+=X.ai;
            mm-=X.ai/X.xx;
            // cout<<ans<<endl;
        }
        if (ans==dp[m]){
            num++;   
        }
        // cout<<dp[m]<<ans<<endl;
            // cout<<"kkk\n";
    }
    cout<<num<<"\n";
}
int qp(int base ,int power){
    int res=1;
    for (int i=power;i;i>>=1){
        if (i&1) res=res*base%MOD;
        base=base*base%MOD;
    }
    return res;
}
void sol2(){
    cin>>n>>m;
    int res=qp(2,n-1);
}
void sol3(){
    cin>>n>>m;
    int res=qp(2,n);
    cout<<res<<"\n";
}
void sol4(){
    cin>>n>>m;
    int res=qp(2,n);
    cout<<res<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if (c<=5){
        for (int i=1;i<=t;i++)
            sol1();
        return 0;
    }
    else if ((c>=7&&c<=9)||(c>=14&&c<=15)){
        for (int i=1;i<=t;i++)
        sol2();
    }
    else if (c==16){
        for (int i=1;i<=t;i++)
        sol3();
    }
    else if (c==17){
        for (int i=1;i<=t;i++)
        sol4();
    }
    else if (c==18){
        for (int i=1;i<=t;i++){
            sol3();
        }
    }
    else {
        for (int i=1;i<=t;i++){
            sol3();
        }
    }
}