#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MOD 998244353
ll TESTCASEC;
ll n,m;

struct CANDY{
    ll v,id;
} a[5010];

bool comp(CANDY CAT,CANDY DOG){
    if(CAT.v==DOG.v) return CAT.id<DOG.id;
    else return CAT.v>DOG.v;
}

ll C[5010][5010];

void init(){
    ll MAXN=5000;
    for(int i=0;i<=MAXN;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++){
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%MOD;
        }
    }
}

ll fpm(ll a,ll p){
    ll res=1;
    while(p>0){
        if(p&1) res=(res*a)%MOD;
        a=(a*a)%MOD;p/=2;
    }
    return res;
}

void solve(){
    cin>>n>>m;
    for(int i=0;i<=n+1;i++){
        a[i].v=a[i].id=0;
    }
    for(int i=1;i<=n;i++) cin>>a[i].v;
    for(int i=1;i<=n;i++) a[i].id=i;
    sort(a+1,a+n+1,comp);
    if(a[1].v==a[n].v){
        cout<<fpm(2,n)<<endl;
        return;
    }
    ll res=0;
    for(int i=1;i<=n;i++){
        ll pos=i+1;//pos:the begin position that w=1/2 will be behind
        while(a[pos].v*2>a[i].v) pos++;
        ll pos2=i+1;
        while(a[pos2].v==a[i].v) pos2++;
        /*T
        here's exactly j w=2 before
        And there's exactly m-2*j-1 w=1
        There has been i-j-1 w=1
        SO it should be m-i-j w=1 more
        this Part:C[i-1][j]
        LAST SPACE=m-i-j
        */
        for(int j=i-1;j>=0;j--){
            //The position before k are banned
            //After the position are selected in any way
            //this part:fpm(2,n-k)
            ll sp=m-i-j;
            if(sp<=0) continue;
            ll maxpos=i+1;
            for(int k=n;k>=pos;k--){
                ll bas=C[i-1][j]*fpm(2,n-k)%MOD;
                //a[i]>a[k]+a[l]
                //a[i]-a[k]>a[l];l<pos
                //IS THAT:make it B that B<=l<pos,cnt:pos-B
                while(a[maxpos].v>=a[i].v-a[k].v&&maxpos<pos) maxpos++;
                if(maxpos==pos) break;
                //cout<<i<<'\t'<<pos<<'\t'<<j<<'\n'<<"BASE:"<<bas<<endl<<"MAXPOS:"<<maxpos<<endl;
                res=(res+bas*(C[pos-i-1][sp]-C[maxpos-i-1][sp]+MOD)%MOD)%MOD;
                //cout<<"RES:"<<res<<endl;
                //This Part should be selected once
                //Select ALL-Select PART
                //This part:(C[pos-i-1][sp]-C[B-i-i][sp])
            }
        }
        for(int j=i-1;j>=0;j--){
            //This part:All behind is w=2
            //There's an w=1 at the lft of w=2
            ll sp=m-i-j;
            if(sp<=0) continue;
            res=(res+C[i-1][j]*(C[pos-i-1][sp]-C[pos2-i-1][sp]+MOD)%MOD)%MOD;
            //cout<<i<<'\t'<<j<<'\n'<<"POS:"<<pos<<endl<<"POS2:"<<pos2<<endl;
            //cout<<"RES:"<<res<<endl;
        }
    }
    cout<<(fpm(2,n)-res+MOD)%MOD<<endl;
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    ll T;cin>>TESTCASEC>>T;while(T--) solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}