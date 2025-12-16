#include<bits/stdc++.h>
using namespace std;
int a[5010],b[5010];
int n,m;
long long sum=0;
struct candy{
    double xjb;
    int yuan;
    int xiao;
    int number;
};
bool cmp(candy x,candy y){
    if(x.xjb==y.xjb&&x.yuan==y.yuan){
        return x.number<y.number;
    }
    else{
        if(x.xjb==y.xjb){
            return x.yuan>y.yuan;
        }
        else{
            return x.xjb>y.xjb;
        }
    }
}
int qans(){
    int summ=0;
    candy e[5010];
    for(int i=1;i<=n;i++){
        e[i].number=i;
        e[i].xiao=b[i];
        e[i].yuan=a[i];
        e[i].xjb=a[i]*1.0/b[i]*1.0;
    }
    sort(e+1,e+n+1,cmp);
    int mm=m;
    for(int i=1;i<=n;i++){
        if(mm==0) break;
        if(e[i].xiao<=mm){
            mm-=e[i].xiao;
            summ+=e[i].yuan;
        }
    }
    return summ;
}
int dp(){//qiu f[m];
    long long f[10005];//m=... : yuan price max
    //int a[5010],b[5010];
    bool sale[5010];
    for(int i=1;i<=n;i++) sale[i]=0;
    for(int i=0;i<=m+1;i++) f[i]=0;
    for(int i=1;i<=m;i++){
        for(int x=n;x>=1;x--){
            if(i>=b[x]){
                if(f[i]<f[i-b[x]]+a[x]&&sale[x]==0){
                    f[i]=f[i-b[x]]+a[x];
                    sale[x]=1;
                }
                if(sale[x]==1&&f[i]<f[i-b[x]]) f[i]=f[i-b[x]];
            }
        }
    }
    return f[m];
}
void dfs(int num,int p){
    if(num>n&&p==1) return ;
    if(num>n){
        long long ans1=qans();
        long long ans2=dp();
        if(ans1==ans2){
            sum++;
            sum%=998244353;
        }
        return ;
    }
    b[num]=p;
    dfs(num+1,1);
    dfs(num+1,2);
    return;
}
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int c,t;
cin>>c>>t;
for(int nn=1;nn<=t;nn++){
    sum=0;
    int jian,jiann;
    cin>>jian>>jiann;
    n=jian;
    m=jiann;
for(int i=1;i<=n+5;i++) a[i]=0;
for(int i=1;i<=n+5;i++) b[i]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs(1,2);
    dfs(1,1);
cout<<sum%998244353<<'\n';
}
return 0;
}
