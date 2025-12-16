#include<bits/stdc++.h>
using namespace std;
int n,pos,mi=0x7fffffff,minum,v[100001],k[100001],tot;
struct candy{
    int a,b,i;
}f[100001];
bool cmp(candy x,candy y){
    return x.a<y.a;
}
long long m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&f[i].a,&f[i].b);
        f[i].i=i;
        if(f[i].a+f[i].b<mi || (f[i].a+f[i].b==mi && f[minum].a>f[i].a)){
            mi=f[i].a+f[i].b;
            minum=i;
        }
    }
    sort(f+1,f+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(f[i].a*2<=mi && f[i].i!=minum){
            v[i]=1;
            m-=f[i].a;
            if(m<0){
                printf("%lld",ans);
                return 0;
            }
            ans++;
        }
        else if(f[i].a*2>mi)
            break;
    }
    for(int i=1;i<=n;i++){
        if(!v[i])
            k[i]=f[i].a;
        else
            k[i]=f[i].b;
        v[i]=0;
    }
    sort(k+1,k+n+1);
    ans+=(m/mi)*2;
    m%=mi;
    for(int i=1;i<=n;i++){
        if(k[i]<=m){
            m-=k[i];
            ans++;
        }
        else
            break;
    }
    printf("%lld",ans);
    return 0;
}
