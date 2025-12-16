#include<bits/stdc++.h>
using namespace std;
#define N 5010
#define int long long
int c,t,n,m,a[N],pre[N],d[N],ans[N];
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=(res<<1)+(res<<3)+ch-48;
        ch=getchar();
    }
    return res*f;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    int mod=pow(2,64);
    for(int i=1;i<=n;i++){
        a[i]=read();
        pre[i]=pre[i-1]+a[i];
    }
    m=read();
    while(m--){
        int L,R;
        L=read();
        R=read();
        for(int i=L;i<=R;i++){
            for(int j=1;j<=n;j++){
                int r=j+i;
                for(int l=j;l<=i+j;l++){
                    ans[l]=max(ans[l],pre[r]-pre[j-1]);
                }
            }
        }
        int x=0;
        for(int i=1;i<=n;i++) ans[i]=ans[i]*i%mod;
        for(int i=1;i<=n;i++){
            x=x^ans[i];
            ans[i]=0;
        }
        cout<<x<<endl;
    }
    return 0;
}