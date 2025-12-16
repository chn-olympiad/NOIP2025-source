#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll len=5e3+10,mod=998244353;
ll n,m,c,T,ans;
ll a[len],dp[len],tmp1[len],tmp2[len],kk[len];
struct node{
    ll val,pri,idx;
}pf[len];
bool cmp(node x,node y){
    if((x.val*2.0)/x.pri!=(y.val*2.0)/y.pri)return (x.val*2.0)/x.pri>(y.val*2.0)/y.pri;
    if(x.val!=y.val)return x.val>y.val;
    else return x.idx<y.idx;
}
bool cmp2(ll x,ll y){
    return x>y;
}
void judge(){
    for(int i=1;i<=n;i++){
        pf[i].val=a[i];
        pf[i].pri=kk[i];
    }
    sort(pf+1,pf+n+1,cmp);
    ll k=0,res=0;
    for(int i=1;i<=n;i++){
        if(k+pf[i].pri<=m){
            k+=pf[i].pri;
            res+=pf[i].val;
        }
    }
    ll idx1=0,idx2=0;
    for(int i=1;i<=n;i++){
        if(pf[i].pri==1)tmp1[++idx1]=pf[i].val;
        else tmp2[++idx2]=pf[i].val;
    }
    sort(tmp1+1,tmp1+idx1+1,cmp2);
    sort(tmp2+1,tmp2+idx2+1,cmp2);
    /*for(int i=1;i<=idx1;i++)cout<<tmp1[i]<<' ';
    cout<<'\n'<<'\n';
    for(int i=1;i<=idx2;i++)cout<<tmp2[i]<<' ';
    cout<<'\n'<<'\n';*/
    ll k2=m,res2=0,i=0,j=0;
    while(k2){
        if(k2==1&&idx1==i||i==idx1&&j==idx2){
            break;
        }
        if(k2==1&&idx1>i){
            res2+=tmp1[++i];
            break;
        }
        if(j==idx2){
            while(k2&&idx1!=i){
                k2--;
                res2+=tmp1[++i];
            }break;
        }
        if(i==idx1){
            while(k2>=2&&idx2!=j){
                k2-=2;
                res2+=tmp2[++j];
            }
            break;
        }
        if(i+1<=idx1&&j+1<=idx2&&tmp1[i+1]>=tmp2[j+1]){
            k2--;
            res2+=tmp1[++i];
            continue;
        }
        else if(i+2<=idx1&&j+1<=idx2&&tmp1[i+1]+tmp1[i+2]>=tmp2[j+1]){
            k2-=2;
            res2+=tmp1[i+1]+tmp1[i+2];
            continue;
        }
        else{
            k2-=2;
            res2+=tmp2[++j];
            continue;
        }
    }
    if(res2==res)ans++;
    return ;
}
void dfs(ll x){
    if(x==n+1){
        judge();
        return ;
    }
    kk[x]=1;
    dfs(x+1);
    kk[x]=2;
    dfs(x+1);
    return ;
}
ll qp(ll base,ll p){
    ll res=1;
    while(p){
        if(p&1)res=(res*base)%mod;
        base=(base*base)%mod;
        p>>=1;
    }
    return p;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=10){
            dfs(1);
            cout<<ans<<'\n';
            continue;
        }
        if(m==2){
            sort(a+1,a+n+1,cmp2);

            continue;
        }
        if(m==2*n-1){
            cout<<qp(2,n)%mod<<'\n';
            continue;
        }
    }
    return 0;
}

//0 people can write this.(No!!!!!)too difficult...\
//fight for 1.5h and failed.
//if my T1 is right then 100+5+0+0;
//but my T1 may have flaw
//but ill pass most of the tests though
//i just give up;
//AFO today.
//maybe next year...\
//freopen("sael.in","r",stdin);
//freopen('sale.out','w',stdout);
