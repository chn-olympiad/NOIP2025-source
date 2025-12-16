#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct dat{
double x,y;
}a[5100];
ll dp[5100][2];
bool cmp(dat l,dat r){
    return l.x>r.x;
}
ll ans=1;
ll c,t,n,m;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;

    while(t--){
        cin>>n>>m;
        int dn=0;
        cin>>a[1].x;
        a[1].y=a[1].x/2;
        for(int i=2;i<=n;i++){
            cin>>a[i].x;
            if(a[i].x!=a[i-1].x) dn++;
            a[i].y=a[i].x/2;
        }
        if(dn==0){
            if(a[1].x>m){
                cout<<0<<endl;
                break;
            }
            ll ans1=1;
            for(int i=1;i<=n;i++){
                ans1=ans1*2%998244353;
            }
            cout<<ans1<<endl;
        }
        sort(a+1,a+n+1,cmp);

        if(a[1].y<a[2].x) dp[1][2]=1;
        for(int i=2;i<=n-1;i++){
            if(a[i].x<=a[i-1].x&&a[i].x>a[i+1].x) dp[i][1]+=4;
            if(a[i].x==a[i+1].x) dp[i][1]+1;

            if(a[i-1].y<a[i].x) dp[i][2]=dp[i-1][2]*2;
        }
        cout<<dp[n-1][1]+dp[n-1][2]<<endl;
    }
    return 0;
}

