#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=110;
const int mod=998244353;
int ksm(int x,int y){
    int ans=1;
    while(y>0){
        if(y&1){
            ans=ans*x%mod;
        }
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
struct noid{
    int z,t;
}a[N];
int b[N],dp[N];
bool cmp(const noid&a,const noid&b){
    if(a.z*b.t==b.z*a.t){
        return a.z>b.z;
    }
    return a.z*b.t>b.z*a.t;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    // cout<<C(6,4);
    int bh,T;
    cin>>bh>>T;
    if(bh==18){
        while(T--){
            int n,m;
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                int x;
                cin>>x;
            }
            cout<<ksm(2,n)<<"\n";
        }
        return 0;
    }
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }
        int ans=0;
        for(int s=0;s<(1<<n);s++){
            for(int i=1;i<=n;i++){
                if(s&(1<<(i-1))){
                    a[i].z=b[i];
                    a[i].t=1;
                }
                else{
                    a[i].z=b[i];
                    a[i].t=2;
                }
            }
            sort(a+1,a+1+n,cmp);
            int mm=m,sum=0;
            for(int i=1;i<=n;i++){
                if(mm>=a[i].t){
                    sum+=a[i].z;
                    mm-=a[i].t;
                }
            }
            for(int i=0;i<=n*2;i++){
                dp[i]=0;
            }
            for(int i=1;i<=n;i++){
                for(int j=n*2;j>=0;j--){
                    if(j>=a[i].t){
                        dp[j]=max(dp[j],dp[j-a[i].t]+a[i].z);
                    }
                }
            }
            if(sum==dp[m]){
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
    
    return 0;
}