#include <bits/stdc++.h>
using namespace std;
long long n,m,a[10007];
double dp[20007];
struct node{
    double a;
    long long w;
}candy[10007];
bool cmp(node x,node y){
    if(x.a/x.w!=y.a/y.w){
        return x.a/x.w>y.a/y.w;
    }
    else if(x.a!=y.a){
        return x.a>y.a;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        long long ans=0;
        memset(a,0,sizeof(a));
        memset(candy,0,sizeof(candy));
        cin>>a[0];
        int f=1;
        for(int i=1;i<n;i++){
            cin>>a[i];
            if(a[i]!=a[i-1]) f=0;
        }
        if(f){
            long long sum=1;
            for(int i=0;i<n;i++){
                sum*=2;
                sum%=998244353;
            }
            cout<<sum<<endl;
            continue;
        }
        long long all=pow(2,n);
        for(long long i=0;i<all;i++){
            long long x=i,p=0,sum=0,mm=m;
            memset(dp,0,sizeof(dp));
            for(int j=0;j<n;j++){
                candy[j].a=a[j];
                candy[j].w=1;
            }
            while(x>0){
                candy[p++].w=x%2+1;
                x/=2;
            }
            sort(candy,candy+n,cmp);
            for(int j=0;j<n;j++){
                for(int k=m;k>=candy[j].w;k--){
                    dp[k]=max(dp[k-candy[j].w]+candy[j].a,dp[k]);
                }
            }
            for(int j=0;j<n;j++){
                if(mm>=candy[j].w){
                    sum+=candy[j].a;
                    mm-=candy[j].w;
                }
            }
            if(sum==dp[m]) ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
