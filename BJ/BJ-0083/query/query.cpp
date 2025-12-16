#include <iostream>
#include <stdio.h>
#include <string.h>
using std::cin;
using std::cout;
using std::endl;
#define MAXN 50003
long long a[MAXN],f[MAXN],ans[MAXN];
long long sumlr(int l,int r){
    return f[r]-f[l-1];
}
unsigned long long mod64(long long x){
    unsigned long long m=0;int fl=0;
    if(x&1)fl=(x>0?1:-1);
    if(x<0)x=-x;
    x>>=1;
    m=(x%(1LL<<32))<<1;
    return m+fl;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,Q;
    cin>>n;
    for(int i=1;i<=n;i++)    cin>>a[i],f[i]=f[i-1]+a[i];
    cin>>Q;
    while(Q--){
        memset(ans,-0x3f,sizeof(ans));
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++)
            for(int j=i+L-1;j<=i+R-1;j++){
                long long sum=sumlr(i,j);
                for(int k=i;k<=j;k++)ans[k]=std::max(ans[k],sum);
            }
        // for(int i=1;i<=n;i++)cout<<mod64(ans[i])<<'|';
        // cout<<endl;
        unsigned long long x=mod64(ans[1]);
        for(int i=2;i<=n;i++)   x^=mod64(mod64(i)*mod64(ans[i]));
        cout<<x<<endl;
    }
    return 0;
}