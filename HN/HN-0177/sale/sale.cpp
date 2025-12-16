#include<bits/stdc++.h>
using namespace std;
struct node{
    int price,val,w,id;
}a[100010],d[100010];
int c,t,n,m,ans;
bool cmp1(node x,node y){
    if(x.val==y.val){
        if(x.price==y.price)return x.id<y.id;
        return x.price>y.price;
    }
    return x.val>y.val;
}
bool cmp2(node x,node y){
    return x.price>y.price;
}
bool check(){
    for(int i=1;i<=n;i++)a[i]=d[i];
    for(int i=1;i<=n;i++)a[i].val=a[i].price/a[i].w;
    int sum1=0,sum2=0,num=m;
    sort(a+1,a+1+n,cmp1);
    for(int i=1;i<=n;i++){
        if(num<a[i].w)continue;
        sum1+=a[i].price;
        num-=a[i].w;
    }
    sort(a+1,a+1+n,cmp2);
    num=m;
    for(int i=1;i<=n;i++){
        if(num<a[i].w)continue;
        sum2+=a[i].price;
        num-=a[i].w;
    }
    if(sum2==sum1)return true;
    return false;
}
void dfs(int now){
    if(now==n+1){
        if(check())ans++;
        return;
    }
    d[now].w=1;
    dfs(now+1);
    d[now].w=2;
    dfs(now+1);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        ans=0;
        for(int i=1;i<=n;i++)d[i].price=d[i].val=d[i].w=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&d[i].price);
            d[i].price*=2;
            d[i].id=i;
        }
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}