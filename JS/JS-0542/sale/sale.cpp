#include<bits/stdc++.h>
using namespace std;
long long read(){
    long long w=1,s=0;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')w*=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+ch-'0';
        ch=getchar();
    }
    return w*s;
}

const long long N=5050,M=5e4+10;
const long long mod=998244353;
long long c11,t,n,m,a[N],w[N],f[M];
struct can{
    long long w,a;
    long double xjb;
    long long id;
}c[N],c1[N];
long long ans;
bool cmp(can x,can y){
    if(x.xjb!=y.xjb){
        return x.xjb>y.xjb;
    }else if(x.a!=y.a){
        return x.a>y.a;
    }
    else return x.id<y.id;
}
int s=0;
void dfs(long long x){
    if(x==n+1){
        for(register int i=1;i<=n;i++){
            c1[i].w=c[i].w;
            c1[i].a=c[i].a;
            c1[i].id=c[i].id;
        }
        //cout<<endl;

        //for(register int i=1;i<=n;i++)cout<<c1[i].a<<" "<<c1[i].w<<"   ";
        s++;
        long long m1=m;
        for(register long long i=1;i<=n;i++){
            c1[i].xjb=c1[i].a*1.0/c1[i].w*1.0;
        }
        long long ans1=0;
        for(register long long i=1;i<=m;i++)f[i]=0;
        for(register long long i=1;i<=n;i++){
            for(register long long j=m;j>=c1[i].w;j--){
                f[j]=max(f[j],f[j-c1[i].w]+c1[i].a);
            }
        }
        sort(c1+1,c1+1+n,cmp);
        //cout<<endl;
        for(register long long i=1;i<=n;i++){
            //cout<<c[i].xjb<<" ";
            //cout<<c1[i].xjb<<" ";
            if(m1>=c1[i].w){
                m1-=c1[i].w;
                ans1+=c1[i].a;
                //cout<<c[i].id<<" ";
            }
        }
        //cout<<endl;
        //cout<<f[m]<<" "<<ans1<<endl;
        if(f[m]==ans1){
            ans++;
        }
        ans%=mod;
        return;
    }
    //cout<<x<<"\n";
    c[x].w=1;
    dfs(x+1);
    //cout<<x<<"\n";
    c[x].w=2;
    dfs(x+1);
    return;
}
void work(){
    n=read(),m=read();
    ans=0;
    for(register long long i=1;i<=n;i++){
        a[i]=read();
        c[i].id=i;
        c[i].a=a[i];
    }
    dfs(1);
    cout<<ans<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c11=read(),t=read();
    while(t--){
        work();
    }
    return 0;
}
