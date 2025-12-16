#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int n,m;
int a[5001];
int ans;
struct node{
    int v,w,id;
};
vector<node> order;
int qpow(int x,int y){
    x%=mod;
    int res=1;
    do{
        if(y&1) res=(long long)res*x%mod;
        x=(long long)x*x%mod;
    }while(y>>=1);
    return res;
}
bool check(){
    vector<node> order1=order,order2=order;
    sort(order1.begin(),order1.end(),[](node x,node y){
        if((double)x.v/x.w!=(double)y.v/y.w){
            return (double)x.v/x.w>(double)y.v/y.w;
        }
        if(x.v!=y.v) return x.v>y.v;
        return x.id<y.id;
    });
    sort(order2.begin(),order2.end(),[](node x,node y){
        if(x.v!=y.v) return x.v>y.v;
        return x.w<y.w;
    });
    long long as1=0,as2=0;
    long long m1=m,m2=m;
    for(int i=0;i<order1.size();++i){
        if(m1>=order1[i].w){
            as1+=order1[i].v;
            m1-=order1[i].w;
        }
    }
    for(int i=0;i<order2.size();++i){
        if(m2>=order2[i].w){
            as2+=order2[i].v;
            m2-=order2[i].w;
        }
    }
    return as1>=as2;
}
void dfs(int p){
    if(p==n+1){
        if(check()) ans=(ans+1)%mod;
        return;
    }
    order.push_back({a[p],1,p});
    dfs(p+1);
    order.pop_back();
    order.push_back({a[p],2,p});
    dfs(p+1);
    order.pop_back();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    if(c<=5){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;++i) cin>>a[i];
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
        return 0;
    }
    if((c>=7&&c<=9)||(c>=14&&c<=15)){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;++i) cin>>a[i];
            stable_sort(a+1,a+n+1,[](int x,int y){return x>y;});
            ans=qpow(2,n-1);
            int tmp=1;
            for(int i=2;i<=n;++i){
                if((double)a[i]>(double)a[1]/2) continue;
                tmp=((long long)tmp*2)%mod;
            }
            cout<<(ans+tmp)%mod<<'\n';
        }
        return 0;
    }
    if(c==16){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;++i) cin>>a[i];
            cout<<qpow(2,n)<<'\n';
        }
        return 0;
    }
    if(c==17){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;++i) cin>>a[i];
            sort(a+1,a+n+1);
            if((long double)a[2]>(long double)a[n]/2){
                cout<<(qpow(2,n)+mod-1)%mod<<'\n';
            }
            else cout<<qpow(2,n)<<'\n';
        }
        return 0;
    }
    if(c==18){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;++i){
                cin>>a[i];
            }
            cout<<qpow(2,n)<<'\n';
        }
        return 0;
    }
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;++i) cin>>a[i];
        cout<<qpow(2,n)<<'\n';
    }
    return 0;
}