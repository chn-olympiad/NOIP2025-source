#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
long long n,m,a[N],x[N<<1],y[N<<1],siz[N<<1],ans,K[N<<1],inv[N<<1],b[N];
bool vis[N];
struct node{
    long long id,w,t;
};
vector<node>v;
bool cmp(node x,node y){
    if(x.t!=y.t)return x.t>y.t;
    if(1.0*a[x.id]/x.w!=1.0*a[y.id]/y.w)return 1.0*a[x.id]/x.w>1.0*a[y.id]/y.w;
    if(a[x.id]!=a[y.id])return a[x.id]>a[y.id];
    return x.id<y.id;
}
long long C(long long n,long long m){
    //cout<<n<<" "<<m<<endl;
    if(n<0||m<0||m>n)return 0;
    return K[n]*inv[m]%mod*inv[n-m]%mod;
}
long long gett(int i,int k,int g){
    if(i==0)return k==0;
    return C(x[i]+y[i]-g,k-x[i]);
}
long long qp(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
long long eee(long long x){
    return qp(x,mod-2);
}
void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        v.push_back({i,1,0});
        v.push_back({i,2,0});
    }
    v.push_back({0,0,1});
    sort(v.begin(),v.end(),cmp);
    for(int i=1;i<=2*n;i++){
        x[i]=x[i-1],y[i]=y[i-1],siz[i]=siz[i-1];
        node k=v[i];
        if(k.w==1){
            y[i]++;
            siz[i]++;
            b[k.id]=i;
        }else{
            y[i]--;
            x[i]++;
        }
        //cout<<k.id<<" "<<k.w<<" "<<x[i]<<" "<<y[i]<<endl;
    }
    for(int i=1;i<=2*n;i++){
        if(v[i].w!=2)continue;
        for(int j=i-1;j;j--){
            if(v[j].w!=1)break;
            //if(v[j].id==v[i].id)continue;
            long long cnt=0,sum=gett(j-1,m-2,b[i]<j);
            //cout<<sum<<endl;
            for(int k=i+1;k<=2*n;k++){
                if(v[k].w!=1)continue;
                cnt++;
                if(a[v[i].id]>a[v[j].id]+a[v[k].id])ans+=sum*qp(2,n-siz[i]-cnt)%mod;
                //cout<<ans<<endl;
                ans%=mod;

                //cout<<ans<<" "<<j<<" "<<i<<" "<<k<<endl;
            }
            if(a[v[i].id]>a[v[j].id])ans+=sum;
            ans%=mod;
            //cout<<ans<<" "<<j<<" "<<i<<endl;
            //cout<<n-siz[j]-cnt<<endl;
            //cnt2++;
        }
    }
    ans=qp(2,n)-ans;
    while(ans<0)ans+=mod;
    cout<<ans%mod<<endl;
    v.clear();
    for(int i=1;i<=n;i++)a[i]=vis[i]=b[i]=0;
    for(int i=1;i<=2*n;i++)x[i]=y[i]=siz[i]=0;
}
int main(){
    freopen("sale2.in","r",stdin);
    freopen("sale2.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    K[0]=inv[0]=1;
    for(int i=1;i<=10000;i++){
        K[i]=K[i-1]*i%mod;
        inv[i]=eee(K[i]);
    }
    while(T--){
        solve();
    }
    //!noip@Nov29,2025:dream
    return 0;
}
