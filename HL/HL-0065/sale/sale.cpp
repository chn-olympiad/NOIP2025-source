#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 long long ch=998244353;
long long c,t,n,m,ans,mid1,mid2,wa,wb,mid3,a[5010];
struct good
{
    long long num,v,fa,op;
}qu[5010];
bool cmp(good x,good y)
{
    if(x.v==y.v&&a[x.num]==a[y.num]){
        return x.num<y.num;
    }
    else if(x.v==y.v){
        return x.fa>y.fa;
    }
    else return x.v>y.v;
}
void rm(int x)
{
    if(x==n){
        if(mid2>mid1) return ;
    }
    for(int i=x;i<n;i++){
        if(wb>=qu[i].op){
            mid2+=qu[i].fa;
            wb-=qu[i].op;
            if(mid2>mid1) return;
            rm(x+1);
            if(mid2>mid1) return;
            wb+=qu[i].op;
            mid2-=qu[i].fa;
        }
        rm(x+1);
        if(mid2>mid1) return ;

    }
}

void deal1(int x)
{
    if(x==n){
        sort(qu,qu+n,cmp);
        wa=m;
        wb=m;
        for(int i=0;i<n;i++){
            if(wa>=qu[i].op){
                mid1+=qu[i].fa;
                wa-=qu[i].op;
            }
            if(wa==0) break;
        }
        if(mid2<=mid1){
            ans++;
            ans%=ch;
        }
        return;

    }
    for(int i=x;i<n;i++){
        qu[i].v/=2;
        qu[i].op=2;
        deal1(x+1);
        qu[i].v*=2;
        qu[i].op=1;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i=0;i<n;i++) {
            scanf("%lld",&a[i]);
            a[i]*=2;
        }
        sort(a,a+n);
        if(c>=1&&c<=6){
            for(int i=0;i<n;i++){
                qu[i].num=i;
                qu[i].v=a[i];
                qu[i].fa=a[i];
                qu[i].op=1;
            }
            deal1(0);
            printf("%lld\n",ans);
        }
        if(c==7||c==8||c==9||c==14||c==15){
            //deal1();

        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
