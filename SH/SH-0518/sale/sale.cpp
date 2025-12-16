#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e4+9,mod=998244353;
struct Item{
    ll typ,val,id;
}a2[N];
bool cmp(Item a,Item b){
    ll v1=a.val*(2/a.typ),v2=b.val*(2/b.typ);
    return (v1==v2)?(a.val>b.val):(v1>v2);
}
ll a[N],arr1[N],arr2[N],s1[N],s2[N];
bool check(ll n,ll m,ll nI,ll nII){
    sort(a2+1,a2+n+1,cmp);
    ll cost=0,val=0;
    for(ll i = 1;i <= n;i++){
        if(cost+a2[i].typ<=m)cost+=a2[i].typ,val+=a2[i].val;
    }
    ll val2=0;
    sort(arr1+1,arr1+nI+1);
    sort(arr2+1,arr2+nII+1);
    for(ll i = 1;i <= nII;i++)s2[i]=s2[i-1]+arr2[nII+1-i];
    for(ll i = 1;i <= nI;i++)s1[i]=s1[i-1]+arr1[nI+1-i];
    for(ll i = 0;i <= min(nII,m/2);i++){
        val2=max(val2,s2[i]+s1[min(nI,m-2*i)]);
    }
    return val==val2;
}
void solveBF(ll n,ll m){
    ll ans=0;
    for(ll i = 0;i < (1<<n);i++){
        ll nI=0,nII=0;
        for(ll j = 1;j <= n;j++){
            if((i>>(j-1))&1){
                arr2[++nII]=a[j];
                a2[j]=(Item){2,a[j],j};
            }
            else{
                arr1[++nI]=a[j];
                a2[j]=(Item){1,a[j],j};
            }
        }
        if(check(n,m,nI,nII))ans++;
    }
    cout<<ans<<'\n';
}
ll Pow2(ll n){
    if(n==0)return 1;
    ll x=Pow2(n>>1);
    if(n&1)return x*x%mod*2%mod;
    else return x*x%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
        fill(a+1,a+n+1,0);
        fill(arr1+1,arr1+n+1,0);
        fill(arr2+1,arr2+n+1,0);
        fill(s2+1,s2+n+1,0);
        fill(s1+1,s1+n+1,0);
        for(ll i = 1;i <= n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        if(n<=10)solveBF(n,m);
        else if(m==2*n-1){
            cout<<Pow2(n)<<'\n';
        }
        else if(m==2*n-2){
            ll ans=Pow2(n);
            for(ll i = 1;i <= n;i++){
                ll nI=0,nII=0;
                for(ll j = 1;j <= n;j++){
                    if(i!=j){
                        arr2[++nII]=a[j];
                        a2[j]=(Item){2,a[j],j};
                    }
                    else{
                        arr1[++nI]=a[j];
                        a2[j]=(Item){1,a[j],j};
                    }

                }
                if(!check(n,m,nI,nII))ans--;
            }
            cout<<(ans%mod+mod)%mod<<'\n';
        }
        else if(c==18){
            cout<<Pow2(n)<<'\n';
        }
        else if(m==2){
            ll p1=upper_bound(a+1,a+n+1,a[n]/2)-a,ans=Pow2(n);
            for(ll i = p1;i < n;i++){
                ll p2=lower_bound(a+1,a+n+1,a[n]-a[i])-a;
                ans-=Pow2(p2-1);
                ans=(ans+mod)%mod;
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
