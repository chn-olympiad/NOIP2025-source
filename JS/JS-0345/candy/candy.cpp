#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
int n,x[N],y[N],average[N],maxval=-INT_MAX,minval=INT_MAX;
ll m,ans;
inline ll readll(){
    ll f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
inline int read(){
    int f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int findid(int *a){
    int st=INT_MAX;
    int sid=0;
    for(int i=1;i<=n;i++){
        if(st>a[i]){
            st=a[i];
            sid=i;
        }
    }
    return sid;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","r",stdout);
    n=read(),m=readll();
    for(int i=1;i<=n;i++)
        x[i]=read(),y[i]=read(),average[i]=x[i]+y[i];
    int id=findid(average);
    int avpre=average[id];
    for(int i=1;i<=n;i++){
        if(x[i]*2<=avpre){
            ans++,m-=x[i];
            maxval=max(maxval,x[i]);
        }
        minval=min(minval,x[i]);
    }
    ans+=(m/avpre)*2;
    m-=(m/avpre)*avpre;
    if(ans==0&&m>=minval) ++ans,m-=minval;
    if(maxval!=-INT_MAX&&m+maxval>=avpre) ++ans;
    printf("%lld",ans);
}
