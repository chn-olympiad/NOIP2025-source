#include <bits/stdc++.h>
using namespace std;

// jrx ^_^

struct node{
    int v,p;
};

int a[50010];
node deq[50010];
long long maxx[50010];
long long sum[50010];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d %d",&l,&r);
        memset(maxx,0xef,sizeof(maxx));
        //printf("%d\n",maxx[0]);
        for(int k=l;k<=r;k++){
                int hd=0;
    int tl=0;
                int ws=1;
                int we=k;
            for(int i=k;i<=n;i++){
                //while(hd<tl&&deq[hd].p<=i-k)hd++;
                //while(hd<tl&&deq[tl-1].v<a[i])tl--;
                //deq[tl++]={a[i],i};
                //for(int j=ws;j<=we;j++){
                //    maxx[j]=max(maxx[j],deq[hd].v);
                //}
                long long s=sum[we]-sum[ws-1];
                for(int j=ws;j<=we;j++){
                    maxx[j]=max(maxx[j],s);
                }
                //printf("%d~%d %d\n",ws,we,s);
                ws++;
                we++;
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            ans^=1ULL*i*maxx[i];
        }
        printf("%llu\n",ans);
    }
    return 0;
}
