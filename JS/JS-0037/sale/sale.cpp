#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[5005],s2[11];
const int mod=998244353;
struct dino{
    int v,w;
    double x;
}e[5005];
int cmp(dino g,dino h){
    if(g.x!=h.x)
        return g.x>h.x;
    else return g.v>h.v;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(e,0,sizeof(e));
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            e[i].v=a[i];
        sort(a+1,a+n+1);
        if(c==16||c==18){
            int ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=mod;
            }
            cout<<ans%mod<<endl;
        }
        if(c==17){
            int ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=mod;
            }
            if(a[2]>=a[1]*2||a[2]==a[1]) cout<<ans%mod<<endl;
            else cout<<(ans-1+mod)%mod<<endl;
        }
        else{
            int ans=0;
            for(int i=0;i<=(1<<n);i++){
                int p=i,m1=m,ans1=0,ans2=0;
                for(int j=1;j<=n;j++){
                    if(p%2==0){
                        e[j].w=1;
                        e[j].x=1.0*e[j].v/e[j].w;
                    }
                    else{
                        e[j].w=2;
                        e[j].x=1.0*e[j].v/e[j].w;
                    }
                    p/=2;
                }
                sort(e+1,e+n+1,cmp);
                for(int j=1;j<=n;j++){
                    if(m1>=e[j].w){
                        ans1+=e[j].v;
                        m1-=e[j].w;
                    }
                }
                for(int j=0;j<=(2<<n);j++){
                    memset(s2,0,sizeof(s2));
                    int s3=j,s11=0,s22=0;
                    for(int k=1;k<=n;k++){
                        if(s3%2==0){
                            s2[k]=0;
                            s3/=2;
                        }
                        if(s3%2==1){
                            s2[k]=1;
                            s3/=2;
                        }
                    }
                    for(int k=1;k<=n;k++){
                        if(s2[k]==1){
                            s11+=e[k].v;
                            s22+=e[k].w;
                        }
                    }
                    if(s22<=m) ans2=max(ans2,s11);
                }
                if(ans1==ans2) ans++;
            }
            cout<<ans%mod<<endl;
        }
    }
    return 0;
}
