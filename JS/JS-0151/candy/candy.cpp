#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=1e3+10,MAXM=1e4+10;
int n,m,dp[2*MAXM],ans;
struct A{
    int x,y,s;
    inline void init(){
        cin>>x>>y;
        s=x+y;
        return;
    }
    inline friend bool operator <(const A& a,const A& b){
        return a.x>b.x;
    }
}a[MAXN];
void calc(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)a[i].init();
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        for(int k=1;k<=m;k++){
            int j=k,_j=0;
            bool step=1;
            while(j<=m){
                if(step){
                    _j=j,j+=a[i].x;
                    dp[j]=max(dp[j],dp[_j]+1);
                }
                else{
                    _j=j,j+=a[i].y;
                    dp[j]=max(dp[j],dp[_j]+1);
                }
                step^=1;
            }
        }
    }
    for(int i=1;i<=m;i++)ans=max(ans,dp[i]);
    cout<<ans;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    calc();
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/