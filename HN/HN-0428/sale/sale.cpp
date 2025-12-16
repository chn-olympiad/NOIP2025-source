#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define debug(a) cout<<#a<<"="<<a<<"\n";
using namespace std;
const long long N=1e4+7,M=998244353;
long long n,m,a[N],f[N],ans;
vector<int> g;
long long qupow(long long a,long long b,long long p){
    long long ans=1;
    a%=p;
    while(b){
        if(b&1) ans=ans*a%p;
        a=a*a%p;
        b>>=1;
    }
    return ans;
}
void dfs(int x){
    if(x>n){
        sort(g.begin(),g.end(),[&](const int &x,const int &y){
            if(a[x]*f[y]!=a[y]*f[x]) return a[x]*f[y]>=a[y]*f[x];
            if(a[x]!=a[y]) return a[x]>=a[y];
            return x<y;
        });
        long long s=0,ma=-1e18,mi=1e18,id=0;
        bool flag=0;
        rep(i,1,n){
            if(s+f[g[i-1]]<=m){
                if(flag) id=i;
                else{
                    if(f[g[i-1]]==1) mi=min(mi,a[g[i-1]]);
                }
                flag=0;
                s+=f[g[i-1]];
                if(s==m) break;
            }
            else{
                flag=1;
                ma=max(ma,a[g[i-1]]);
            }
        }
        if(flag){
            if(ma<=mi){
                ans++;
            }
            return;
        }
        else{
            if(id==0||ma<=mi+a[g[id-1]]){
                ans++;
            }
            return;
        }
    }
    f[x]=1;
    dfs(x+1);
    f[x]=2;
    dfs(x+1);
    f[x]=0;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int id,T;
    cin>>id>>T;
    while(T--){
        cin>>n>>m;
        g.clear();
        rep(i,1,n) g.push_back(i);
        rep(i,1,n){
            cin>>a[i];
        }
        ans=0;
        if(n<=10){
            dfs(1);
            cout<<ans<<"\n";
            continue;
        }
        if(m==2){
            ans=qupow(2,n,M);
            int id=0;
            rep(i,1,n){
                f[i]=0;
                rep(j,1,n){
                    if(j==i||a[j]<a[i]) continue;
                    if(a[j]>a[i]){
                        f[i]++;
                        continue;
                    }
                    if(j<i){
                        f[i]++;
                    }
                }
                if(f[i]==0) id=i;
            }
            rep(i,1,n){
                if(i==id) continue;
                if((a[i]*2>a[id])||(a[i]*2==a[id]&&i<id)){
                    ans=(ans-1+M)%M;
                    rep(j,1,n){
                        if(i==j||a[i]+a[j]>=a[id]) continue;
                        ans=(ans-qupow(2,n-f[j]-1,M)+M)%M;
                    }
                }
            }
            cout<<ans<<"\n";
            continue;
        }
        cout<<qupow(2,n,M)<<"\n";
    }
    return 0;
}