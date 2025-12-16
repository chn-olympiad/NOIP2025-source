#include <bits/stdc++.h>
using namespace std;
const int N=50002;
const long long INF=1e18+7;
const int mod=998244353;
struct node{
    double xj;
    int yj,dj;
}x[N];
int T,t,n,m,a[N],w[N],f[N];
long long anss;
long long xxx[N];
void gb(node *x,int l,int r){
    if(l==r)return;
    int mid=(l+r)/2,k=0;
    gb(x,l,mid);
    gb(x,mid+1,r);
    node y[r-l+3];
    for(int i=l,j=mid+1;;){
        if(i>mid&&j>r)break;
        if(i>mid)y[++k]=x[j++];
        else
        if(j>r)y[++k]=x[i++];
        else {
            if(x[i].xj>x[j].xj)y[++k]=x[i++];
            else if(x[i].xj<x[j].xj)y[++k]=x[j++];
            else if(x[i].xj==x[j].xj)
                if(x[i].yj>=x[j].yj){
                    y[++k]=x[i++];
                }else {
                    y[++k]=x[j++];
                }
        }
    }
    for(int i=l,j=1;i<=r;i++,j++)x[i]=y[j];
}
void dfs(int r){
    if(r>n){
        memset(f,0,sizeof(f));
        int ans=0,mm=m;
        for(int i=1;i<=n;i++)x[i].xj=double(a[i])/w[i],x[i].yj=a[i],x[i].dj=w[i];
        gb(x,1,n);
        for(int i=1;i<=n;i++){
            if(mm>=x[i].dj)ans+=x[i].yj,mm-=x[i].dj;
            if(mm==0)break;
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=0;j--){
                if(w[i]<=j){
                    f[j]=max(f[j],f[j-w[i]]+a[i]);
                }
            }
        }
        if(ans==max(f[m],f[m-1])){
            anss++;
        }
        return;
    }
    w[r]=1;
    dfs(r+1);
    w[r]=2;
    dfs(r+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    xxx[0]=1;
    for(int i=1;i<=5001;i++){
        xxx[i]=xxx[i-1]*2%mod;
    }
    cin>>T>>t;
    while(t--){
        anss=0;
        bool b=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            if(i!=1)
            if(a[i]!=a[i-1])b=1;
        }
        if(b==0){printf("%d\n",x[n]);continue;}
        dfs(1);
        printf("%d\n",anss%mod);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
