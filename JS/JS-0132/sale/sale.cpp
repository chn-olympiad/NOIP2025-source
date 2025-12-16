#include <bits/stdc++.h>
using namespace std;
long long c,t,as=0,m,n,a[100005],w[100005],dp[5][1005];
struct jgt{
    long long a,w,n,id;
    friend bool operator<(const jgt &applet,const jgt &bookrm){
        if(applet.n!=bookrm.n){
            return applet.n<bookrm.n;
        }
        if(applet.a!=bookrm.a){
            return applet.a<bookrm.a;
        }
        return applet.id>bookrm.id;
    }
};
priority_queue <jgt> dq3;

long long check(){
    priority_queue <jgt> dq;
    for(long long ci=1;ci<=n;ci++){
        jgt ttcjt;
        ttcjt.a=a[ci];
        ttcjt.w=w[ci];
        ttcjt.n=a[ci]/w[ci];
        ttcjt.id=ci;
        dq.push(ttcjt);
    }
    long long tm=m,ans=0;
    while(!dq.empty()){
        jgt ttcjt=dq.top();
        //cout<<ttcjt.a<<" "<<ttcjt.n<<" "<<ttcjt.w<<" "<<ttcjt.id<<"\n";
        dq.pop();
        if(tm>=ttcjt.w){
            ans+=ttcjt.a;
            tm-=ttcjt.w;
        }
    }
    //cout<<tm<<" "<<ans<<"\n";
    for(long long ci=1;ci<=n;ci++){
        for(long long cj=m;cj>=1;cj--){
            if(cj>=w[ci]){
                dp[(ci%2)+1][cj]=max(dp[((ci+1)%2)+1][cj],dp[((ci+1)%2)+1][cj-w[ci]]+a[ci]);
            }else{
                dp[(ci%2)+1][cj]=dp[((ci+1)%2)+1][cj];
            }
        }
    }
    long long maxn=0;
    for(long long cj=1;cj<=m;cj++){
            maxn=max(maxn,max(dp[1][cj],dp[2][cj]));
            dp[1][cj]=0;
            dp[2][cj]=0;
    }
    //cout<<maxn<<" "<<ans<<"\n";
    return (maxn==ans);
}

long long dfs(long long ncs){
    if(ncs>=n+1){
        as+=check();
        return 0;
    }else{
        w[ncs]=1;
        dfs(ncs+1);
        w[ncs]=2;
        dfs(ncs+1);
        w[ncs]=0;
    }
    return 0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    for(long long i=1;i<=t;i++){
        as=0;
        cin>>n>>m;
        for(long long j=1;j<=n;j++){
            cin>>a[j];
            a[j]=a[j]*2;
        }
        dfs(1);
        cout<<as<<"\n";
    }
}
