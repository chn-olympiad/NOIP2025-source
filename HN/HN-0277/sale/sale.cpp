#include<bits/stdc++.h>
using namespace std;
#define int long long
int const N=1e5+10;
struct jgt{
    int c;
    float b;
    int cost,yj;
}e[N],ee[N];
int n,m,a[N];
bool cmpf(jgt a,jgt b){
    return a.b>b.b;
}
bool cmps(jgt a,jgt b){
    return a.c>b.c;
}
int ans;
void dfs(int x){
    if(x>n){
        int my=m,sum1=0,sum2=0;
        for(int i=1;i<=n;i++){
            ee[i]={e[i].c,e[i].b,e[i].cost,e[i].yj};
        }
        sort(ee+1,ee+n+1,cmpf);
        for(int i=1;i<=n;i++){
            if(my>=ee[i].cost) my-=ee[i].cost,sum1+=ee[i].yj;
        }
        my=m;
        sort(ee+1,ee+n+1,cmps);
        for(int i=1;i<=n;i++){
            if(my>=ee[i].cost) my-=ee[i].cost,sum2+=ee[i].yj;
        }
        if(sum1-sum2>=0){
                ans++;
        }
        return;
    }
    int df=a[x]/1;
    float ds=a[x]*1.0/2;
    e[x].b=df;
    e[x].c=a[x]-1;
    e[x].cost=1;
    e[x].yj=a[x];
    dfs(x+1);
    e[x].b=ds;
    e[x].c=a[x]-2;
    e[x].cost=2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        dfs(1);
        cout<<ans<<endl;
    }
}
