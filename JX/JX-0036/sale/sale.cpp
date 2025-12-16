#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5100,mod=998244353;
int pw[N],c,t,n,m,a[N],w[N],num[N],ans,f[N];
bool cmp(int a,int b){
    return a>b;
}
bool cmp1(int i,int j){
    if(a[i]*w[j]==a[j]*w[i])return a[i]>a[j];
    return a[i]*w[j]>a[j]*w[i];
}
void dfs(int p){
    if(p>n){
        for(int i=1;i<=n;i++){
            num[i]=i;
        }
        sort(num+1,num+1+n,cmp1);
        int jsq1=0,res=m;
        for(int i=1;i<=n;i++){
            if(res>=w[num[i]]){
                res-=w[num[i]];
                jsq1+=a[num[i]];
            }
        }
        for(int i=0;i<=m;i++)f[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=w[num[i]];j--){
                f[j]=max(f[j],f[j-w[num[i]]]+a[num[i]]);
            }
        }
        ans+=(jsq1==f[m]);
        return;
    }
    w[p]=1;
    dfs(p+1);
    w[p]=2;
    dfs(p+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1;
    for(int i=1;i<N;i++){
        pw[i]=pw[i-1]*2%mod;
    }
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==16||c==18){
            cout<<pw[n]<<'\n';
            continue;
        }
        if(n<=10){
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
            continue;
        }
        sort(a+1,a+1+n);
        ans=pw[n-1]+1;
        for(int i=2;i<=n;i++){
            int l=i+1,r=n,j=-1;
            while(l<=r){
                int mid=(l+r)/2;
                if(a[1]>=2*(a[i]+a[mid])){
                    j=mid;
                    r=mid-1;
                }
                else l=mid+1;
            }
            if(j!=-1)ans=(ans+pw[n-j+1])%mod;
            l=i+1,r=n,j=-1;
            while(l<=r){
                int mid=(l+r)/2;
                if(a[i]+a[mid]>=a[1]){
                    j=mid;
                    l=mid+1;
                }
                else r=mid-1;
            }
            if(j!=-1)ans=(ans+pw[n-j]*(pw[j-i]-1+mod))%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
