#include<bits/stdc++.h>
#define ll long long
#define cl const long long
#define pb push_back
#define ppb pop_back
using namespace std;

cl N=998244353;

struct S
{
    
    ll a,n;
    S():n(0x3f3f3f3f),a(-0x3f3f3f3f){}
    friend bool operator < (S x, S y){
        if(x.a*y.n==y.a*x.n)
            return x.a>y.a;
        return x.a*y.n>y.a*x.n;
    }
}R[1010],B1[1010],B2[1010];


ll c,t,n,m,cnt,calc;
ll a[1010];
ll now[1010];

bool cmp(S x, S y){
    return x.a>y.a;
}

bool chk(){
    ll m1=m,m2=m;
    ll cnt1=0,cnt2=0;
    // for(ll i=1;i<=n;++i)
    //     cout<<now[i]<<" \n"[i==n];
    for(ll i=1;i<=n;++i){
        R[i].a=a[i];R[i].n=now[i];
        if(now[i]==1){
            B1[++cnt1]=R[i];
        }
        else {
            B2[++cnt2]=R[i];
        }
    }
    // cout<<cnt1<<' '<<cnt2<<'\n';
    sort(B1+1,B1+cnt1+1,cmp);
    sort(B2+1,B2+cnt2+1,cmp);
    sort(R+1,R+1+n);
    ll i=1;
    ll ans1=0,ans2=0;
    ll p1=1,p2=1;
    while(m1!=0){
        // cout<<m1<<' '<<p1<<' '<<p2<<'\n';
        // cout<<"Now:";
        // for(ll i=1;i<=n;++i)
            // cout<<now[i]<<" \n"[i==n];
        if(m1==0) break;
        if(p1>cnt1&&p2>cnt2) break;
        if(p1>cnt1&&m1<B2[p2].n) break;
        if(p2>cnt2&&m1<B1[p1].n) break;
        if(m1>1){
            if(p1+1<=cnt1){
                if(B1[p1].a+B1[p1+1].a>B2[p2].a){
                    ans1+=B1[p1].a+B1[p1+1].a;
                    m1-=2;
                    p1+=2;
                }
                else if(p2<=cnt2){
                    ans1+=B2[p2].a;
                    m1-=2;
                    p2++;
                }
            }
            else{
                if(p1<=cnt1){
                    if(B1[p1].a>=B2[p2].a){
                        ans1+=B1[p1].a;
                        m1-=1;
                        p1++;
                    }
                    else if(p2<=cnt2){
                        ans1+=B2[p2].a;
                        m1-=2;
                        p2++;
                    }
                }
                else if(p2<=cnt2){
                    ans1+=B2[p2].a;
                    m1-=2;
                    p2++;
                }
            }
        }
        else{
            if(m1==1&&p1<=cnt1){
                ans1+=B1[p1].a;
                m1-=1;
                p1++;
            }
        }
    }
    for(i=1;i<=n;++i)
        if(m2>=R[i].n){
            m2-=R[i].n;
            ans2+=R[i].a;
        }
    //     cout<<"R:\n";
    // for(i=1;i<=n;++i)
    //     cout<<R[i].a<<' '<<R[i].n<<'\n';
    // cout<<ans1<<' '<<ans2<<'\n';
    // cout<<'\n';

    return ans1==ans2;
}


void dfs(ll p){
    if(p>n){
        // ++calc;
        if(chk()) ++cnt;
        if(cnt>N) cnt%=N;
        return;
    }
    now[p]=1;
    dfs(p+1);
    now[p]=2;
    dfs(p+1);
}

void sol1(){
    while(t--){
        for(ll i=1;i<=n;++i){
            a[i]=0;
            now[i]=0;
            R[i]=S();
            B1[i]=S();
            B2[i]=S();

        }

        cnt=0;
        cin>>n>>m;
        for(ll i=1;i<=n;++i)
            cin>>a[i];
        dfs(1);
        // cout<<calc<<'\n';
        cout<<cnt<<'\n';
    }
}


int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    if(c<=5){
        sol1();
    }
    return 0;
}
