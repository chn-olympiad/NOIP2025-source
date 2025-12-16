#include<bits/stdc++.h>
using namespace std;

long long c,t,n,m,ans,a[5010];

int p(long long x,long long y){
    if(y==0)return 1;
    if(y==1)return x%998244353;
    if(y%2==0)return p(x*x%998244353,y/2);
    return p(x*x%998244353,y/2)*x%998244353;
}

void solve(){
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    if(m==2){
        sort(a,a+n);
        ans=p(2,n);
        for(int i=n-2;i>=0;i--){
            if(a[i]*2>a[n-1]){
                for(int j=i-1;j>=0;j--){
                    if(a[i]+a[j]<a[n-1]){
                        ans-=p(2,j);
                        ans%=998244353;
                    }
                }
                ans-=1;
                if(ans<0)ans+=998244353;
            }
        }
    }
    else{
        ans=p(2,n);
    }
    cout<<ans<<endl;
    return;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
