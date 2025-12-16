#include<bits/stdc++.h>
using namespace std;
unsigned long long mod=998244353;
int c,t,n,m,x[200666],y[200666],z[200666];
pair<int,int>w[200666];
pair<int,int>a[200666];
long long ans,sum,sz[200666],sy[200666],f[200666];
inline void dfs(int id){
    if (id==n+1){
        int ly=0,lz=0;
        for (int i=1;i<=n;i++){
            if (x[i]==1) y[++ly]=a[i].first*-1;
            else z[++lz]=a[i].first*-1;
        }
        sort(y+1,y+ly+1);
        sort(z+1,z+lz+1);
        long long cnt=0,res=0;
        for (int i=1;i<=ly;i++) sy[i]=sy[i-1]+y[i];
        for (int i=1;i<=lz;i++) sz[i]=sz[i-1]+z[i];
        for (int i=0;i<=min(min(n,m),ly);i++) res=min(res,sy[i]+sz[(m-i)/2]);
        int ll=1,rr=1;
        int mmm=m;
        for (;mmm>0;){
            if (ll==ly+1&&rr==lz+1) break;
            if (ll==ly+1){
                if (mmm<2) break;
                mmm-=2;
                cnt+=z[rr];
                ++rr;
            }
            else if (rr==lz+1){
                mmm--;
                cnt+=y[ll];
                ++ll;
            }
            else if (mmm>=2&&z[rr]<=y[ll]*2){
                mmm-=2;
                cnt+=z[rr];
                ++rr;
            }
            else{
                mmm--;
                cnt+=y[ll];
                ++ll;
            }
        }
        if (res==cnt) ++ans;
        return;
    }
    x[id]=1;
    dfs(id+1);
    x[id]=2;
    dfs(id+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    f[0]=1;
    for (int i=1;i<=200000;i++) f[i]=f[i-1]*2%mod;
    scanf("%d%d",&c,&t);
    for (;t--;){
        ans=sum=0;
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++) scanf("%d",&a[i].first),a[i].second=i,sum+=a[i].first;
        if (m==n*2-1) printf("%lld\n",f[n]);
        else if (m==n*2-2){
            ans=f[n]-n;
            sort(a+1,a+n+1);
            long long cnt=0,res=0;
            for (int j=1;j<=n;j++) res=max(res,sum-a[j].first);
            for (int i=1;i<=n;i++){
                int mmm=m;
                cnt=i;
                bool o=true;
                for (int j=n;j>=1&&cnt==i&&m>0;){
                    if (a[i].second!=a[j].second){
                        if (mmm>=2&&a[j].first>=a[i].first*2) --j,mmm-=2;
                        else if (o&&mmm>=1){
                            if (i!=1) cnt=1;
                            else cnt=2;
                            o=false;
                        }
                        else --j;
                    }
                    else --j;
                }
                if (sum-a[cnt].first==res) ++ans;
            }
            printf("%lld\n",ans%mod);
        }
        else{
            dfs(1);
            printf("%lld\n",ans);
        }
    }
}
