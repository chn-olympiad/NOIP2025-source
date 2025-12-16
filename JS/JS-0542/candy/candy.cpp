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
const long long N=1e5+10;
long long n,m;
//long long x[N],y[N],sum[N];
long long f[N],f1[N];
struct can{
    long long x,y,sum;
}a[N];
bool cmp(can x,can y){
    return x.sum<y.sum;
}
bool cmp1(can x,can y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(register long long i=1;i<=n;i++){
        a[i].x=read(),a[i].y=read();
        a[i].sum=a[i].x+a[i].y;
        //x[i]=read(),y[i]=read();
        //sum[i]=x[i]+y[i];
    }
    for(register int i=1;i<=n;i++){
        for(register int j=a[i].sum;j<=m;j++){
            f[j]=max(f[j],f[j-a[i].sum]+2);
        }
    }
    /*
    sort(a+1,a+1+n,cmp);
    for(register int i=1;i<=n;i++){
        cout<<a[i].sum<<" "<<a[i].x<<" "<<a[i].y<<endl;
    }
    int ans=m/a[1].sum*2;
    int rest=m%a[1].sum;
    sort(a+1,a+1+n,cmp1);
    cout<<endl;
    for(register int i=1;i<=n;i++){
        cout<<a[i].sum<<" "<<a[i].x<<" "<<a[i].y<<endl;
    }
    for(register int i=1;i<=n;i++){
        if(rest>=a[i].x){
            rest-=a[i].x;
            ans++;
        }
    }*/
    int now=0;
    for(register int i=m;i>=1;i--){
        if(f[i-1]<f[m]){
            now=i;
            break;
        }
    }
    int nw=m-now;
    for(register int i=1;i<=n;i++){
        for(register int j=nw;j>=a[i].x;j--){
            f1[j]=max(f1[j],f1[j-a[i].x]+1);
        }
    }
    cout<<f1[nw]+f[m];
    return 0;
}
