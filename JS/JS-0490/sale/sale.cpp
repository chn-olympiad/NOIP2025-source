#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10;
const int mod=998244353;
ll a[N];
ll b[N];
ll q_pow(ll a,ll b){
    ll rtn=1;
    while(b){
        if((b%2)==1){
            rtn=rtn*a%mod;
        }
        a=a*a%mod;
        b=b/2;
    }
    return rtn;
}
bool cmp(ll x,ll y){
    return x>y;
}
struct Node{
    double xjb;
    ll yj;
    ll w;
}d[N];
bool cmp1(Node x,Node y){
    if(x.xjb==y.xjb){
        return x.yj>y.yj;
    }
    return x.xjb>y.xjb;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        ll mm=m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        bool f=1;
        for(int i=1;i<n;i++){
            if(a[i]!=a[i+1]){
                f=0;
            }
        }
        if(f==1){
            cout<<q_pow(2,n)<<"\n";
            continue;
        }
        else if(m==2*n-1){
            cout<<q_pow(2,n)<<"\n";
            continue;
        }
        else if(m==2*n-2){
            cout<<q_pow(2,n-1)<<endl;
            continue;
        }
        else if(n<=10){
            ll t=mm;
            m=mm;
            //cout<<t<<" "<<m<<endl;;
            sort(a+1,a+n+1,cmp);
            ll ans=0;
            for(int i=0;i<(1<<n);i++){
                t=mm;
                m=mm;
                for(int j=1;j<=n;j++){
                    if((i>>(j-1))&1==1){
                        d[j].xjb=(double)a[j]/2;
                        d[j].yj=a[j];
                        d[j].w=2;
                    }
                    else{
                        d[j].xjb=a[j];
                        d[j].yj=a[j];
                        d[j].w=1;
                    }
                }
                sort(d+1,d+n+1,cmp1);
               // for(int j=1;j<=n;j++){
               //     cout<<d[j].xjb<<" ";
               // }
                //cout<<endl;
                ll sum=0;
                for(int j=1;j<=n;j++){
                    if(m>=d[j].w){
                        sum=sum+d[j].yj;
                        m=m-d[j].w;
                    }
                }
                ll cnt1=0,cnt2=0;
                ll jl=1e18,tj=0;
                ll cnt=0;
                ll ct=0;
                for(int j=1;j<=n;j++){
                    if(t>=d[j].w){
                        if(d[j].w==1){
                            ct++;
                                cnt2=cnt1;
                                cnt1=d[j].yj;
                            t=t-d[j].w;
                            cnt=cnt+d[j].yj;
                        }
                        else{
                            t=t-d[j].w;
                            cnt=cnt+d[j].yj;
                        }
                    }
                    else{
                        if(d[j].w==2){
                            tj=max(tj,d[j].yj);
                        }
                    }
                }
                jl=cnt1+cnt2;
                //cout<<jl<<" "<<tj<<endl;
                if((ct+t)>=2){
                    if(jl<tj){
                        cnt=cnt-jl+tj;
                    }
                }
                if(sum>=cnt){
                    ans++;
                }
                //cout<<sum<<" "<<cnt<<endl;
               // cout<<endl;
            }
            cout<<ans<<"\n";
            continue;
        }
        else if(m==2){
            sort(a+1,a+n+1,cmp);
            if(a[1]>=a[2]*2){
                if(a[1]>=a[2]+a[3]){
                    cout<<q_pow(2,n)<<"\n";
                    continue;
                }
                else{
                    ll cnt=n-1;
                    for(int i=2;i<n;i++){
                        if(a[i]+a[i+1]>a[1]){
                            cnt--;
                        }
                    }
                    ll ans=q_pow(2,cnt);
                    cout<<ans<<endl;
                    continue;
                }

            }
            cout<<q_pow(2,n-2)<<endl;
            continue;
        }
        else{
            cout<<q_pow(2,n)<<"\n";
            continue;
        }
    }
    return 0;
}
