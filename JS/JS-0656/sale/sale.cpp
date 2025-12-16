#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int n,p[100010],sum,sum2,b[20][20][20],m,ans;
struct node{
    int a,b,c;
}a[50010],a2[50010];
int f(int n){
    int w=1;
    for(int i=1;i<=n;i++){
        w=w*2%MOD;
        p[i]=w;
    }
}
inline bool cmp(node a,node b){
    return a.c>b.c;
}
inline void s(int m1,int len,int su){
    if(m1==0){
        sum2=max(sum2,su);
        return;
    }
    if(len==n+1){
        sum2=max(sum2,su);
        return;
    }
    for(int i=len;i<=n;i++){
        if(m1>=a[i].b)s(m1-a[i].b,i+1,su+a[i].a);
        s(m1,i+1,su);
    }
    return;
}
inline bool check(void){
    for(int i=1;i<=n;i++){
        a[i].a=a2[i].a;
        a[i].b=a2[i].b;
    }
    sum=sum2=0;
    int m1=m;
    for(int i=1;i<=n;i++){
        a[i].c=a[i].a*(3-a[i].b);
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m1>=a[i].b){
            m1-=a[i].b;
            sum+=a[i].a;
        }
        if(m1==0)break;
    }
    s(m,1,0);
    return sum==sum2;
}
inline void ff(int len){
    if(len==n+1){
        ans+=check();
        return;
    }
    a2[len].b=1;
    ff(len+1);
    a2[len].b=2;
    ff(len+1);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    f(50000);
    while(t--){
            ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a2[i].a;
        }
        if(m==1){
            cout<<p[n]<<'\n';
            continue;
        }
        if(n<=10){
            ff(1);
            cout<<ans<<'\n';
        }
        else{
            cout<<p[n]<<'\n';
        }
    }
    return 0;
}
//今年废了，明年再来
