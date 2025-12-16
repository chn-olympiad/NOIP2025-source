#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int a[5005];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
priority_queue<int,vector<int>,greater<int> >q;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--){
        memset(a,0,sizeof(a));
        int n,m;
        cin>>n>>m;
        cin>>a[1];
        bool flag=true;
        for(int i=2;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i-1])flag=false;
        }
        if(m==2){
            sort(a+1,a+n+1);
            int ans=qpow(2,n);
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    q.push(a[i]+a[j]);
                }
            }
            while(!q.empty()){
                int p=q.top();
                int ops=upper_bound(a+1,a+n+1,p)-a;
                q.pop();
                ans-=ops;
            }
            cout<<ans<<"\n";
        }
        else if(flag){
            cout<<1<<"\n";
        }else{
            int ans=qpow(2,n);
            cout<<ans<<"\n";
        }
    }
    return 0;
}
