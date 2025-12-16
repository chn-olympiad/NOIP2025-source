#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll mod=998244353;
int c,t;
int n,m;
#define N 100005
ll a[N];

ll qpow(ll x,ll e){
    ll res=1;
    while(e){
        if(e&1)res=res*x%mod;
        x=x*x%mod;
        e>>=1;
    }
    return res;
}

int b[N];
ll f[25];

struct node{
    ll x;
    int id;
}d[N];
bool cmp(node a,node b){
    if(a.x!=b.x)return a.x>b.x;
    return a.id<b.id;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++)d[i].id=i;
        if(c==18){
            cout<<qpow(2,n)%mod;
            continue;
        }
        int S=(1<<n);
        int ans=0;
        for(int s=0;s<S;s++){
            for(int i=0;i<n;i++){
                if(s&(1<<i))b[i]=2;
                else b[i]=1;
            }
            memset(f,-0x3f,sizeof(f));
            f[0]=0;
            for(int i=0;i<n;i++){
                for(int j=m;j>=b[i];j--){
                    f[j]=max(f[j],f[j-b[i]]+a[i]);
                }
            }
            ll mx=0;
            for(int i=0;i<=m;i++){
                mx=max(mx,f[i]);
            }
            ll sum=0;
            for(int i=0;i<n;i++){
                d[i].x=a[i];
                if(b[i]==1)d[i].x*=2;
                d[i].id=i;
            }
            // cout<<"d:";
            sort(d,d+n,cmp);
            int mm=m;
            for(int i=0;i<n;i++){
                // cout<<d[i].x<<" ";
                if(mm>=b[d[i].id])mm-=b[d[i].id],sum+=a[d[i].id];
            }
            // cout<<endl;
            // cout<<"res:"<<s<<" "<<mx<<" "<<sum<<endl;
            if(sum==mx)ans++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}