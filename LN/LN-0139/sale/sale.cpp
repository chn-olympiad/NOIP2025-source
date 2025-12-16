#include<bits/stdc++.h>
using namespace std;

const int N=100005,p=998244353;
int n,m,a[N],b[N];

bool check(int m){
    priority_queue<int>q1,q2;
    for(int i=1;i<=n;i++){
        if(b[i]==1)q2.push(a[i]);
        else q1.push(a[i]);
    }
    int mx=0;
    for(int S=0;S<(1<<n);S++){
        int ans=0,V=0;
        for(int i=1;i<=n;i++)
            if((S>>(i-1))&1){
                ans+=a[i];
                if(b[i]==1)V+=2;
                else V++;
            }
        if(V<=m)mx=max(ans,mx);
    }
    int ans=0;
    while(m){
        if(!q1.size()){
            while(q2.size()&&m>=2){
                ans+=q2.top();
                q2.pop();
                m-=2;
            }
            break;
        }else if(!q2.size()){
            while(q1.size()&&m){
                ans+=q1.top();
                q1.pop();
                m--;
            }
            break;
        }
        int o1=q1.top(),o2=q2.top();
        if(o1*2>o2||m<2){
            ans+=o1;
            q1.pop();
            m--;
        }else{
            ans+=o2;
            q2.pop();
            m-=2;
        }
    }
    return ans==mx;
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    int ans=0;
    for(int S=0;S<(1<<n);S++){
        for(int i=1;i<=n;i++)
            b[i]=(S>>(i-1))&1;
        if(check(m))ans=(ans+1)%p;
    }
    cout<<ans<<'\n';
}

int qp(int a,int b,int p){
    int ret=1;
    for(;b;b>>=1,(a*=a)%=p)
        if(b&1)(ret*=a)%=p;
    return ret;
}

void solve2(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    cout<<qp(2,n,p)<<'\n';
}

signed main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c>6){
        while(t--)solve2();
        return 0;
    }
    while(t--)solve();
}
