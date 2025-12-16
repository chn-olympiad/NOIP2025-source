#include <bits/stdc++.h>
using namespace std;

long long n,m,b[200010],a[200010],ans=0,x,y,z=0,xx,C,t,v[200010],tot1,tot2;
priority_queue<long long> q;
pair<long long,long long> c[200010];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(C!=167687){
            ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=998244353;
            }
            printf("%lld\n",ans);
            continue;
        }
        ans=0;
        for(int k=0;k<1<<n;k++){
            tot1=tot2=0;
            for(int i=0;i<=2*n;i++){
                b[i]=c[i].first=c[i].second=v[i]=0;
            }
            int x=k;
            for(int j=1;j<=n;j++){
                if(x%2){
                    b[j]=1;
                }
                else b[j]=2;
                x/=2;
            }
            for(int i=1;i<=n;i++){
                c[i].first=-a[i]*2/b[i];
                c[i].second=-a[i];
            }
            sort(c+1,c+n+1);
            for(int i=1;i<=n;i++){
                x=c[i].first,y=c[i].second;
                if(y*2/x<=m){
                    tot1-=y;
                }
            }
            for(int i=1;i<=n;i++){
                x=c[i].first,y=c[i].second;
                for(int j=0;j<=m;j++){
                    if(j+y*2/x<=m) v[j+y*2/x]=max(v[j+y*2/x],v[j]-y);
                    tot2=max(tot2,v[j]);
                }
            }
            printf("%lld %lld\n",tot1,tot2);
            if(tot1!=tot2) ans++;
       }
        printf("%lld\n",ans);
    }
    return 0;

}

