#include<bits/stdc++.h>
#define ll long long
#define lson pos<<1
#define rson pos<<1|1
using namespace std;
const int maxn=5e3+10;
const ll mod=998244353;
const ll inf=1e15;
ll n,m,c,t;
struct node{
    ll x;
    int id;
}q[maxn];
ll sum=inf,pos=0;

ll a[maxn],C[5010][5010];

bool cmp(node a,node b){
    if(a.x==b.x) return a.id<b.id;
    return a.x>b.x;
}

ll q_pow(ll a,ll b){
    ll tmp=1;
    while(b){
        //cout<<tmp<<" "<<a<<" "<<b<<endl;
        if(b&1){
            tmp=tmp*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }

    return tmp;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    C[0][0]=1;
    for(int i=1;i<=5000;i++){
        C[i][0]=1;
        for(int j=1;j<i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
        C[i][i]=1;
    }

    scanf("%lld%lld",&c,&t);

    while(t--){
        scanf("%lld%lld",&n,&m);

        for(int i=1;i<=n;i++){
            scanf("%lld",&q[i].x);
            q[i].id=i;
        }

        sort(q+1,q+1+n,cmp);
       // for(int i=1;i<=n;i++) cout<<q[i].x<<endl;

        if(m==2){
            //if(n>20) continue;
            ll ans=q_pow(2,n-1);
            //cout<<ans<<endl;
            int cnt2=0;
            for(cnt2=2;q[cnt2].x*1.0>q[1].x/2.0;cnt2++);
            for(int i=2;i<cnt2-1;i++){
                ans=(ans+C[cnt2-2][i]*q_pow(2,n-cnt2+1))%mod;
                //cout<<i<<" "<<C[14][i]<<" "<<ans<<endl;
            }
            ans=(ans+q_pow(2,n-cnt2+1))%mod;
            for(int i=2;i<cnt2;i++){
                //    cout<<i<<" "<<ans<<endl;
                for(int j=cnt2;j<=n;j++){
                    if(q[i].x+q[j].x>=q[1].x) ans=(ans+q_pow(2,n-j))%mod;
                    else break;
                }
            }
            printf("%lld\n",ans);
        }
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
