/* #include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5;
const int mod=998244353;
    int c,t;
int n,m,a[N],ans,TAGA;
struct node{
    int opt,id,x;
}b[N];
bool cmp(node x,node y){
    if(x.x!=y.x)
        return x.x>y.x;
    if(a[x.id]!=a[y.id])
        return a[x.id]>a[y.id];
    return x.id<y.id;
}
void solveA(){
    int res=1;
    for(int i=1;i<=n;++i){
        res=res*2%mod;
    }
    cout<<res<<'\n';
}
void solve_m_2(){

}
void solve(){
    for(int sta=0;sta<(1<<n);++sta){
        for(int i=1;i<=n;++i){
            if(sta>>(i-1)&1){
                b[i]={2,i};
            }else{
                b[i]={1,i};
            }
        }
        sort(b+1,b+n+1,cmp);
        int tag=0,cnt=m;
        for(int i=1;i<=n;++i){
            if(cnt>=b[i].opt)
            cnt-=b[i].opt;
            if(b[i].opt==2)continue;
            if(cnt!=1)continue;
            int pos=0;
            for(int j=i+1;j<=n;++j){
                if(b[j].opt==1){
                    pos=j;
                    break;
                }void solveA(){
    int res=1;
    for(int i=1;i<=n;++i){
        res=res*2%mod;
    }
    cout<<res<<'\n';
}
            }
            if(pos){
                if(pos==i+1){
                    continue;
                }else{
                    if(a[b[i+1].id]>a[b[i].id]+a[b[pos].id]){
                        tag=1;
                        break;
                    }
                }
            }else{
                if(a[b[i+1].id]>a[b[i].id]){
                    tag=1;
                }
                break;
            }
        }
        if(!tag)ans++;
    }
    cout<<ans<<'\n';
}
void work(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        a[i]*=2;
    }
    if(c==18){
        solveA();
    }else if(c==10||c==11||c==12||c==19||c==20){
        solveA();
    }else{
        solve();
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        work();
    }
    return 0;
} */

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5;
const int mod=998244353;
    int c,t;
int n,m,a[N],ans,dp[N];
struct node{
    int opt,id;
}b[N];
bool cmp(node x,node y){
    if(a[x.id]/x.opt!=a[y.id]/y.opt)
        return a[x.id]/x.opt>a[y.id]/y.opt;
    if(a[x.id]!=a[y.id])
        return a[x.id]>a[y.id];
    return x.id<y.id;
}
void solveA(){
    int res=1;
    for(int i=1;i<=n;++i){
        res=res*2%mod;
    }
    cout<<res<<'\n';
}
void work(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        a[i]*=2;
    }
    if(c==18){
        solveA();
    // }else if(c==10||c==11||c==12||c==19||c==20){
    //     solveA();
    }else{
    for(int sta=0;sta<(1<<n);++sta){
        for(int i=1;i<=n;++i){
            if(sta>>(i-1)&1){
                b[i]={2,i};
            }else{
                b[i]={1,i};
            }
        }
        sort(b+1,b+n+1,cmp);
        int tag=0,cnt=m,res1=0,res2=0;
        for(int i=1;i<=n;++i){
            if(cnt>=b[i].opt)
                cnt-=b[i].opt,res1+=a[b[i].id];
        }
        for(int i=1;i<=m;++i){
            dp[i]=0;
        }
        for(int i=1;i<=n;++i){
            for(int j=m;j>=b[i].opt;--j){
                dp[j]=max(dp[j],dp[j-b[i].opt]+a[b[i].id]);
            }
        }
        // for(int i=1;i<=n;++i){
        //     if(cnt>=b[i].opt)
        //     cnt-=b[i].opt;
        //     if(b[i].opt==2)continue;
        //     if(cnt!=1)continue;
        //     int pos=0;
        //     for(int j=i+1;j<=n;++j){
        //         if(b[j].opt==1){
        //             pos=j;
        //             break;
        //         }
        //     }
        //     if(pos){
        //         if(pos==i+1){
        //             continue;
        //         }else{
        //             if(a[b[i+1].id]>a[b[i].id]+a[b[pos].id]){
        //                 tag=1;
        //                 break;
        //             }
        //         }
        //     }else{
        //         if(a[b[i+1].id]>a[b[i].id]){
        //             tag=1;
        //         }
        //         break;
        //     }
        // }
        if(res1==dp[m])ans++;
    }
    cout<<ans<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        work();
    }
    return 0;
}