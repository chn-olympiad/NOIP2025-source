#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

typedef long long ll;
typedef pair<int,ll> PII;

const int N=5010;
const int mod=998244353;

int n,m;
int a[N];
PII b[N];

bool cmp(PII x,PII y){
    return x.se*y.fi>y.se*x.fi||x.se*y.fi==y.se*x.fi&&x.se>y.se;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // freopen("sample.in","r",stdin);
    // freopen("sample.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            for(int j=0;j<n;j++){
                if(i>>j&1) b[j+1]={1,a[j+1]};
                else b[j+1]={2,a[j+1]};
            }
            sort(b+1,b+n+1,cmp);
            int tot=m;
            bool success=true;
            for(int j=1;j<=n;j++){
                if(b[j].fi<=tot) tot-=b[j].fi;
                else success=false;
                if(!tot) break;
            }
            if(tot) success=true;
            if(success) ans=(ll)(ans+1)%mod;
        }
        cout<<ans<<'\n';
    }

    return 0;
}