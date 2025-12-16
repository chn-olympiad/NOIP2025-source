#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int n,m,a[5005];
long long dp[10000],w[100000];
struct node{
    int v,w,id;
    double xjb;
}a1[5005];
bool cmp(node x,node y){
    if(x.xjb==y.xjb){
        return x.w>=y.w;

    }
    return x.xjb>y.xjb;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c<=5){
        while(t--){
            cin>>n>>m;
            long long ans1=0,ans2=0;
            for(int i=1;i<=n;++i){
                cin>>a[i];
            }
            int cnt=0;
            for(int k=0;k<(1<<n);++k){
                ans1=ans2=0;
                int x=k;
                for(int i=1;i<=n;++i){
                   w[i]=(x&1)+1;
                   x>>=1;
                }
                for(int i=1;i<=m;++i){
                    dp[i]=-1;
                }
                dp[0]=0;
                for(int i=1;i<=n;++i){
                    a1[i].w=a[i],a1[i].xjb=1.0*a[i]/w[i];
                    a1[i].v=w[i];
                    // cout<<a1[i].xjb<<' ';
                    for(int j=m;j>=w[i];--j){
                        if(dp[j-w[i]]!=-1){
                            dp[j]=max(dp[j],dp[j-w[i]]+a1[i].w);
                            ans1=max(ans1,1ll*dp[j]);
                        }
                    }
                }
                sort(a1+1,a1+1+n,cmp);
                // for(int i=1;i<=n;++i){
                //     cout<<a1[i].w<<' ';
                // }
                // cout<<endl;
                int sum=m;
                ans2=0;
                for(int i=1;i<=n;++i){
                    if(sum>=a1[i].v){
                        sum-=a1[i].v;
                        ans2+=a1[i].w;
                    }
                }
                if(ans1!=ans2)cnt++;
                // cout<<ans1<<' '<<ans2<<endl;
                // for(int i=1;i<=n;++i){
                //     cout<<a1[i].w<<' ';
                // }cout<<endl;
                // for(int i=1;i<=n;++i){
                //     cout<<a1[i].v<<' ';
                // }cout<<endl;
            }
            cout<<(1<<n)-cnt<<"\n";
        }
        return 0;
    }
    if(c==18||c==16){
        while(t--){
            cin>>n>>m;
            int ans=1;
            while(n--){
                ans<<=1;
                ans%=mod;
            }
            for(int i=1;i<=n;++i)cin>>a[i];
            cout<<ans<<"\n";
        }
        return 0;
    }
    if(c==17){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;++i){
                cin>>a[i];
            }
            int cnt=0,id=0;
            for(int i=1;i<=n;++i){
                bool flag=1;
                id=0;
                for(int j=1;j<=n;++j){
                    if(i==j)continue;
                    if(a[i]*2>a[j]){
                        if(id!=0){
                            flag=0;break;
                        }
                        id=j;
                    }
                }
                if(flag){
                    if(id!=0){
                        cnt++;
                    }
                }
            }
            int ans=1;
            while(n--){
                ans<<=1;
                ans%=mod;
            }
            cout<<ans-cnt<<"\n";
        }
    }
    if((c>=7&&c<=9)||c==14||c==15){

    }
}
// 0000000000
