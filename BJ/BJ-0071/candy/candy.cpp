#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
#define int ll
struct pnt{
    int v[3];
}c[N];
bool cmp(pnt a,pnt b){
    return a.v[0]+a.v[1]<b.v[0]+b.v[1];
}
int n,m,f[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m;int t=max(min(2*n,(int)(1e8/n)),500ll);
    memset(f,0x3f,sizeof f);
    f[0]=0;
    for(int i=1;i<=n;i++){
        cin>>c[i].v[0]>>c[i].v[1];
        for(int j=2;j<=t;j++){
            if(c[i].v[0]+c[i].v[1]>f[j]-f[j-2])break;
            f[j]=min(f[j],f[j-2]+c[i].v[0]+c[i].v[1]);
        }
        for(int j=t;j>=1;j--)f[j]=min(f[j],f[j-1]+c[i].v[0]);
    }
    sort(c+1,c+1+n,cmp);
    int s=c[1].v[0]+c[1].v[1],ans=0;
    for(int i=0;i<=t;i++)if(f[i]<=m)ans=max(ans,((m-f[i])/s)*2+i);
    cout<<ans<<endl;
    return 0;
}