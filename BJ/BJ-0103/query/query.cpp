#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
struct node{
    ll id,w;
    long double p,pw;
};
ll n,m,T,C,sum,ans,flag;
node a[5005],a1[5005],a2[5005];
inline bool cmp(node x,node y){
    if(x.pw!=y.pw){
        return x.pw>y.pw;
    }
    else{
        if(x.p!=y.p){
            return x.p>y.p;
        }
        else return x.id<y.id;
    }
}
inline void solve2(int st,ll va,ll mn){
    if(mn==0||st==n+1){
        if(mn==0)ans=max(ans,va);
        return;
    }
    if(mn>=a1[st].w){
        solve2(st+1,va+a1[st].p,mn-a1[st].w);
        solve2(st+1,va,mn);
    }
    else solve2(st+1,va,mn);
}
inline void solve3(int st,ll va,ll mn,ll check){
    if(mn==0||st==n+1){
    //    cout<<mn<<" "<<va<<endl;
        return;
    }
    if(mn>=a1[st].w){
        solve3(st+1,va+a1[st].p,mn-a1[st].w,check);
        solve3(st+1,va,mn,check);
    }
    else solve3(st+1,va,mn,check);
}
inline void solve(int st,ll wi){
    if(st==n+1){
        return;
    }

    if(wi==1){
        a1[st].p=a[st].p;
        a1[st].pw=a[st].p;
        a1[st].id=a[st].id;
        a1[st].w=1;
        solve(st+1,1);
        solve(st+1,2);
    }
    else{
        a1[st].p=a[st].p;
        a1[st].pw=a[st].p/2.0;
        a1[st].id=a[st].id;
        a1[st].w=2;
        solve(st+1,1);
        solve(st+1,2);
    }

    if(st==n){
        for(int i=1;i<=n;i++){
            a2[i].p=a1[i].p;
            a2[i].pw=a1[i].pw;
            a2[i].id=a1[i].id;
            a2[i].w=a1[i].w;
        }
        sort(a2+1,a2+n+1,cmp);
        ans=0;
        solve2(1,0,m);
        flag=1;
        cout<<ans<<endl;//
        //solve3(1,0,m,ans);
        if(flag)sum++;
        /*
        for(int i=1;i<=n;i++){
            //printf("%lld %lld %Lf %Lf\n",a2[i].w,a2[i].id,a2[i].pw,a2[i].p);

        }cout<<endl;*/
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        sum=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%Lf",&a[i].p);
            a[i].id=i;
        }
        solve(0,1);
        printf("%lld\n",sum%mod);
    }
    return 0;
}
