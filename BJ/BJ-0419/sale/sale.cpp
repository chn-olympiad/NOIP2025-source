#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10,mod=998244353;
int id,T,n,m;
int a[N];
namespace brute{
    struct node{
        int w,id;
        float v;
    }c[N];
    bool cmp(node x,node y){
        if(x.v==y.v){
            if(x.w==y.w)
                return x.id<y.id;
            return x.w>y.w;
        }
        return x.v>y.v;
    }
    bool re(node x,node y){
    return x.id<y.id;
    }
    int cnt=0;
    void print(){
        for(int i=1;i<=n;i++){
            cout<<c[i].w<<" "<<c[i].v<<" "<<c[i].id<<endl;
        }
    }
    int cal(){
        sort(c+1,c+n+1,cmp);
        int ret=0,sum=m;
        for(int i=1;i<=n;i++){
            if(sum<c[i].w)continue;
            sum-=c[i].w;
            ret+=a[c[i].id];
        }
        return ret;
    }
    int maxp=-1;
    void dfs2(int x,int cash,int profit){
        if(cash<0)return;
        if(x>n)
        {
            maxp=max(maxp,profit);
            //cout<<profit<<endl;
            return;
        }
        dfs2(x+1,cash-c[x].w,profit+a[c[x].id]);
        dfs2(x+1,cash,profit);
    }
    bool chk(){
        maxp=-1;
        dfs2(1,m,0);
        if(cal()==maxp)return true;
        return false;
    }
    void dfs(int x){
        if(x>n){
            if(chk())cnt++;
            //print();
            //cout<<maxp<<" "<<cal()<<endl;
            return;
        }
        sort(c+1,c+n+1,re);
        c[x].w=1;
        c[x].v=1.0*a[x];
        dfs(x+1);
        sort(c+1,c+n+1,re);
        c[x].w=2;
        c[x].v=1.0*a[x]/2;
        dfs(x+1);
    }
    int ans(){
        for(int i=1;i<=n;i++)c[i].id=i;
        dfs(1);
        return cnt;
    }
}
namespace A{
    ll pow(ll a,ll b){
        ll ret=1;
        while(b){
            if(b&1){
                ret=ret*a%mod;
            }
            a=a*a%mod;
            b>>=1;
        }
        return ret;
    }
    ll ans(){
        return pow(2,n);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&id,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(n<=10){
            int ans=brute::ans();
            printf("%d\n",ans);
            continue;
        }
        if(id==18||id==16){
            ll ans=A::ans();
            printf("%lld\n",ans%mod);
            continue;
        }

    }
    return 0;
}
