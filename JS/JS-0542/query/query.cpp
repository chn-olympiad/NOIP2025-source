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
const int N=5e4+10;
long long n,a[N],q;
long long sum[N];
bool pd(long long l,long long r,long long jobl,long long jobr){
    if(jobl<=r-l+1&&r-l+1<=jobr)return 1;
    return 0;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(register int i=1;i<=n;i++){
        a[i]=read();sum[i]=sum[i-1]+a[i];
    }
    q=read();
    for(register int i=1;i<=q;i++){
        long long l=read(),r=read();
        long long ans=0;
        for(register int j=1;j<=n;j++){
            for(register int k=l;k<=j;k++){
                if(pd(k,j,l,r)){
                    ans^=((sum[j]-sum[k-1])*j);
                    ans%=(long long)pow(2,64);
                }
            }for(register int k=j+1;k<=r;k++){
                if(pd(j,k,l,r)){
                    ans^=((sum[j]-sum[k-1])*j);
                    ans%=(long long)pow(2,64);
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
