#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
struct Node{
    int a;
    double b;
    int w;
    int id;
}no[5005];
int dp[5005];
int read(){
    int k=0,f=1;
    char c=getchar_unlocked();
    while(c<'0'||c>'9'){
        if(c=='-'){
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(c>='0'&&c<='9'){
        k=k*10+c-'0';
        c=getchar_unlocked();
    }
    return k*f;
}
int qp(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res%mod;
}
bool cmp1(Node x,Node y){
    return x.b>y.b;
}
bool cmpa(Node x,Node y){
    return x.a>y.a;
}
bool cmp2(Node x,Node y){
    return x.id<y.id;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    c=read(),t=read();
    while(t--){
        int n,m;
        n=read(),m=read();
        bool flag=true;
        for(int i=1;i<=n;i++){
            no[i].a=read();
            no[i].id=i;
        }
        for(int i=2;i<=n;i++){
            if(no[i].a!=no[i-1].a){
                flag=false;
                break;
            }
        }
        if(flag){
            cout<<qp(2,n)%mod;
            continue;
        }
        if(n<=30){
            int ans=0;
            for(int j=0;j<=(1<<n)-1;j++){
                for(int i=1;i<=n;i++){
                    if((j>>(i-1))&1){
                        no[i].b=no[i].a/2.0;
                        no[i].w=2;
                    }
                    else{
                        no[i].b=no[i].a;
                        no[i].w=1;
                    }
                }
                sort(no+1,no+n+1,cmp1);
                int sum=0,co=0;
                for(int i=1;i<=n;i++){
                    if(co+no[i].w<=m){
                        co+=no[i].w;
                        sum+=no[i].a;
                    }
                }
                sort(no+1,no+n+1,cmpa);
                int sum1=0;
                co=0;
                for(int i=1;i<=n;i++){
                    if(co+no[i].w<=m){
                        co+=no[i].w;
                        sum1+=no[i].a;
                    }
                }
                if(sum>=sum1){
                    ans++;
                }
            }
            cout<<ans%mod<<'\n';
        }
    }
    return 0;
}
