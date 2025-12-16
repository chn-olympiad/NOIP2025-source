#include<bits/stdc++.h>
using namespace std;
int c,T,n,m;
long long a[5005];
struct wp{
    long long yj;
    int xj,id;
    wp(long long a=0,int b=0,int c=0):yj(a),xj(b),id(c){}
    bool operator<(const wp& other){
        if(yj*2/xj==other.yj*2/other.xj){
            if(yj==other.yj)return id<other.id;
            return yj>other.yj;
        }
        return yj*2/xj>other.yj*2/other.xj;
    }
}p[5005];
long long p1[5005],p2[5005],s1[5005],s2[5005];
bool cmp(long long a,long long b){return a>b;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        long long ans=0;
        bool tmp=1;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            if(i>1&&a[i]!=a[i-1])tmp=0;
        }
        if(tmp){
            long long base=2;ans=1;
            while(n){
                if(n&1)ans=ans*base%998244353;
                n>>=1;
                base=base*base%998244353;
            }
        }else{
            for(int CHO=0;CHO<(1<<n);CHO++){
                int cho=CHO,tot1=0,tot2=0;
                for(int i=1;i<=n;i++){
                    //printf("%d ",cho&1);
                    p[i]=wp(a[i],(cho&1)+1);
                    if((cho&1)==0)p1[++tot1]=a[i];
                    else p2[++tot2]=a[i];
                    cho>>=1;
                }
                //printf(":\n");
                sort(p+1,p+n+1);
                sort(p1+1,p1+tot1+1,cmp);
                sort(p2+1,p2+tot2+1,cmp);
                //for(int i=1;i<=n;i++){
                    //printf("yj:%d xj:%d\n",p[i].yj,p[i].xj);
                //}
                for(int i=1;i<=tot1;i++)s1[i]=s1[i-1]+p1[i];
                for(int i=1;i<=tot2;i++)s2[i]=s2[i-1]+p2[i];
                long long re=0;
                for(int i=0;i<=min(tot1,m);i++){
                    re=max(re,s1[i]+s2[min((m-i)/2,tot2)]);
                }
                long long sum=0,im=0;
                for(int i=1;i<=n;i++){
                    if(sum+p[i].xj<=m){
                        sum+=p[i].xj;
                        im+=p[i].yj;
                    }
                }
                if(re==im)ans++;
                //printf("real:%lld imag:%lld\n",re,im);
            }
        }
        printf("%lld\n",ans%998244353);
    }
}
/*
5 2
349819260 357654786 353737023 707474046 384461657
*/
