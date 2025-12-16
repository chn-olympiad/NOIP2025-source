#include<iostream>
#include<algorithm>
#include<queue>
#define ll long long
#define MXN 5010
#define fs first
#define sc second
using namespace std;
ll T,n,m,MOD=998244353,jc[MXN],cn,w[MXN],r=0;
ll fpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res=res*a%MOD;
        a=a*a%MOD;
        b/=2;
    }
    return res;
}
ll ny(ll a){
    return fpow(a,MOD-2);
}
ll c(ll n,ll m){
    //if(m==0)return 0;
    return jc[n]*ny(jc[m])%MOD*ny(jc[n-m])%MOD;
}
struct P{
    ll a,w,p;
}a[MXN],tp[MXN];
typedef pair<ll,ll>N;
priority_queue<N> q;
bool cmp(P a,P b){
    if(a.a*2/a.w==b.a*2/b.w){
        if(a.a==b.a)return a.p<b.p;
        return a.a>b.a;
    }
    return a.a*2/a.w>b.a*2/b.w;
}
bool check(){
    for(int i=1;i<=n;i++){
            tp[i]=a[i];
    }
    sort(tp+1,tp+1+n,cmp);
    ll t=m,j=0,mx=0;
    for(int i=1;i<=n&&t!=0;i++){
        if(t>=tp[i].w)t-=tp[i].w;
        else {
            if(tp[i].a>mx){
                j=i;
                mx=tp[i].a;
            }
        }
    }
    if(j==0)return 1;
    if(t==1){
        ll mn=1e18;
        for(int i=1;i<j;i++){
            if(tp[i].w==1)mn=min(mn,tp[i].a);
        }
        if(tp[j].a>mn)return 0;
        return 1;
    }
    ll r=0,lm=1e18;
    for(int i=j+1;i<=n;i++){
        if(tp[i].w==1){
            r=tp[i].a;break;
        }
    }
    for(int i=1;i<j;i++){
        if(tp[i].w==1)lm=min(lm,tp[i].a);
    }
    if(r+lm<tp[j].a)return 0;
    return 1;
}
void dfs(ll p){
    if(p>n){
        r+=check();
        return;
    }
    a[p].w=1;
    dfs(p+1);
    a[p].w=2;
    dfs(p+1);
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>cn>>T;
    jc[0]=1;
    while(T--){
        cin>>n>>m;
        bool flag=1;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
            if(a[i].a!=a[1].a)flag=0;
            a[i].w=1;
            a[i].p=i;
        }
        //sort(a+1,a+1+n,cmp);
        if(n<=10){
            r=0;
            dfs(1);
            cout<<r<<endl;
        }
        else if(flag){
            cout<<fpow(2,n)<<endl;
        }
        else if(m==2){
            sort(a+1,a+n+1,cmp);
            if(a[2].a*2<a[1].a){
                cout<<fpow(2,n)<<endl;
            }
            else{
                ll tr=0,lm=0;
                for(int g=1;g<n;g++){
                    lm=0;
                    while(!q.empty())q.pop();
                    for(int i=2;i<g;i++)q.push({a[i].a,i});
                    for(ll l=1,r=g;r<=n;l++,r++){
                        lm=max(lm,a[l-1].a);
                        q.push({a[r-1].a,r-1});
                        while(!q.empty()&&q.top().sc<=l)q.pop();
                        ll qm=0;
                        if(!q.empty())qm=q.top().fs;
                        if(max(lm,qm)<=a[l].a+a[r].a)tr=(tr+fpow(2,n-r))%MOD;
                    }
                }
                cout<<tr<<endl;
            }
        }
        else if(m==2*n-1){
                for(int i=1;i<=n;i++)a[i].w=2;
        sort(a+1,a+1+n,cmp);
            ll mn=1e18;
            for(int i=1;i<=n;i++)mn=min(a[i].a,mn);
            ll res=fpow(2,n);
            if(a[n].a!=mn)cout<<res-1;
            else cout<<res;
        }
        else{
            ll res=0;
            //for(int i=1;i<=n;i++)cout<<a[i]<<' ';
            //cout<<endl;
            sort(a+1,a+n+1,cmp);
            for(int i=1;i<=n;i++){
                ll t=a[i].a/2;
                ll l=1,r=n,tl=1,tr=n;
                while(l!=r){
                    ll mid=(l+r)/2+1;
                    if(a[mid].a<=t)r=mid-1;
                    else l=mid;
                }
                while(tl!=tr){
                    ll mid=(tl+tr)/2+1;
                    if(a[mid].a<a[i].a)tr=mid-1;
                    else tl=mid;
                }
                //cout<<i<<" "<<l<<" "<<tl<<endl;
                for(ll y=0;2*y<=m-1;y++){

                    ll x=m-1-2*y;

                    if(x+y<tl||x+y>l-1||y>tl-1)continue;
                    //cout<<" "<<x<<" "<<y<<" "<<l<<endl;
                    ll xt=c(tl-1,tl-1-y)*c(l-tl,x+y-tl+1)%MOD;
                    xt=xt*fpow(2,n-l)%MOD;
                    //cout<<" "<<xt<<endl;
                    res+=xt;
                    while(res>=MOD)res-=MOD;
                }
            }
            res=fpow(2,n)-res;
            while(res<0)res+=MOD;
            cout<<res<<endl;
        }

    }
    return 0;
}
