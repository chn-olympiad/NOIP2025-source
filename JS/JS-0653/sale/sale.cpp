#include <bits/stdc++.h>
#define ll long long
#define str string
#define N 5003
using namespace std;

int n,m;
int a[N],p[N];
pair<pair<double,int>,int> v[N];
ll f[2*N];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int tc,t;
    scanf("%d%d",&tc,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        int rs=0;
        for(int b=0;b<(1<<n);b++){
            for(int i=1;i<=n;i++){
                p[i]=((b>>(i-1))&1)+1;
                v[i].second=i;
                v[i].first.first=-a[i]/p[i];
                v[i].first.second=-a[i];
            }
            sort(v+1,v+1+n);
            int s=m; ll t=0;
            for(int i=1;i<=n;i++){
                if(s>=p[v[i].second]){
                    s-=p[v[i].second];
                    t+=a[v[i].second];
                }
            }
            for(int i=1;i<=m;i++) f[i]=-1e18;
            for(int i=1;i<=n;i++){
                for(int j=m;j>=p[i];j--) f[j]=max(f[j],f[j-p[i]]+a[i]);
            }
            ll t2=0;
            for(int i=0;i<=m;i++) t2=max(t2,f[i]);
            if(t==t2) rs++;
        }
        printf("%d\n",rs);
    }
    return 0;
}
