#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    return x*f;
}
int oabg,t,n,m,sum,ans,c[5010],f[1100][1100];
struct node{
    int num,w,id;
}a[5010],b[5010];
bool cmp(node x,node y){
    if((double)x.num/(double)x.w==(double)y.num/(double)y.w){
        if(x.num==y.num)return x.id<y.id;
        return x.num>y.num;
    }
    return (double)x.num/(double)x.w>(double)y.num/(double)y.w;
}
void dfs(int now){
    if(now==n){
        for(int i=1;i<=n;i++){
            b[i]=a[i];
        }
        for(int i=0;i<=n;i++){
            for(int j=0;j<=m;j++){
                f[i][j]=0;
            }
        }
        sum=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                f[i][j]=f[i-1][j];
                if(j>=a[i].w)f[i][j]=max(f[i][j],f[i-1][j-a[i].w]+a[i].num);
                if(f[i][j])sum=max(sum,f[i][j]);
            }
        }
        sort(b+1,b+1+n,cmp);
        int x=m,num=0;
        for(int i=1;i<=n;i++){
            if(x>=b[i].w){
                num+=b[i].num;
                x-=b[i].w;
            }
        }
        if(num==sum)ans++;
        return ;
    }
    a[now+1].w=1;
    dfs(now+1);
    a[now+1].w=2;
    dfs(now+1);
    a[now+1].w=0;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    oabg=read(),t=read();
    while(t--){
        ans=0;sum=0;
        n=read(),m=read();
        for(int i=1;i<=n;i++){
            a[i].num=read();
            a[i].id=i;
            c[i]=a[i].num;
        }
        dfs(0);
        cout<<ans<<endl;
    }
    return 0;
}