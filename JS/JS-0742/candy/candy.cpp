#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,k,val=INT_MAX,suma,zz0,zz1,lans,ans[1000005][5],qzh0[100005],qzh1[100005];
struct note{
    int a,b,sum,fl;
};
int read(){
    int c=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){c=(c<<3)+(c<<1)+(ch^48);ch=getchar();}
    return c*f;
}
bool cmpsum(note A,note B){
    return A.sum<B.sum;
}
bool cmpa(note A,note B){
    return A.a<B.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    vector<note>c(n);
    for(int i=0;i<n;i++){
        c[i].a=read(),c[i].b=read(),c[i].sum=c[i].a+c[i].b;
        if(c[i].sum<val){
            val=c[i].sum;
            k=max(c[i].a,c[i].b);
        }
    }
    sort(c.begin(),c.end(),cmpa);
    for(int i=0;i<n;i++,suma+=c[i].a)
        if(c[i].a>k)break;
    sort(c.begin(),c.end(),cmpsum);
    val=(suma/c[0].sum+1)*2;c[0].fl=1;
    for(int i=0;i<=val;i++){
        ans[i][0]=(m/c[0].sum)*2-i;
        ans[i][1]=m%c[0].sum+(i/2)*c[0].sum+(i%2)*c[0].b;
    }
    sort(c.begin(),c.end(),cmpa);
    qzh0[0]=c[0].a;
    for(int i=1;i<n;i++)qzh0[i]=qzh0[i-1]+c[i].a;
    for(int i=0;i<n;i++)if(c[i].fl==1)swap(c[i].a,c[i].b);
    sort(c.begin(),c.end(),cmpa);
    qzh1[0]=c[0].a;
    for(int i=1;i<n;i++)qzh1[i]=qzh1[i-1]+c[i].a;
    for(int i=0;i<=val;i++){
        while(qzh0[zz0]<=ans[i][1]&&zz0<n)zz0++;zz0--;
        while(qzh1[zz1]<=ans[i][1]&&zz1<n)zz1++;zz1--;
        if(i%2==0)ans[i][0]+=(zz0+1);
        else ans[i][0]+=(zz1+1);
        lans=max(lans,ans[i][0]);
        if(zz0==n-1&&zz1==n-1)break;
    }
    printf("%lld",lans);
    return 0;
}
