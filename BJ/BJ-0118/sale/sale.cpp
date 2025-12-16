#include<bits/stdc++.h>
using namespace std;
struct node{
    int v,p,id;
}a[10010];
bool cmp(node q,node w){
    if(q.v!=w.v) return q.v>w.v;
    else if(q.p!=w.p) return q.p>w.p;
    else return q.id<w.id;
}
long long qm(long long q,int e,long long w){
    int lm=2;
    long long qq=q,as=1;
    while(e!=0){
        if(e%lm!=0) as=(as*qq)%w;
        qq=(qq*qq)%w,e-=e%lm,lm*=2;
    }
    return as;
}
int c,t,n,m,l[10010];
long long y=998244353,c1[5010],c2[5010],ed[5010],cp[5010],br[10010],bk[5010],cj[5010];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.in","w",stdout);
    cin>>c>>t;
    c1[0]=c2[0]=ed[0]=1;
    for(int i=1;i<=5000;i++) c1[i]=(c1[i-1]*i)%y,ed[i]=(ed[i-1]*2)%y;
    for(int i=1;i<=5000;i++) c2[i]=(c2[i-1]*qm(i,int(y-2),y))%y;
    for(int i=1;i<=5000;i++) c2[i]=(c2[i]*c2[i])%y;
    for(int r=1;r<=t;r++){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i].v);
            a[i+n].v=2*a[i].v;
            a[i+n].p=a[i].p=a[i].v;
            a[i+n].id=i+n,a[i].id=i;
        }
        sort(a+1,a+2*n+1,cmp);
        int ls=0,ls2=0,l1,l2,lsn;
        long long ans=0;
        for(int i=2*n;i>=1;i--){
            if(a[i].id<=n) bk[a[i].id]=i,br[i]=br[i+1];
            else cj[a[i].id-n]=br[i]-br[bk[a[i].id-n]],br[i]=br[i+1]+1;
        }
        for(int i=1;i<=2*n;i++){
            if(a[i].id>n) ls2++,lsn=2;
            else ls2--,ls++,lsn=1;
            int ms=m+lsn-3;
            l1=ls-(lsn==1),l2=ls2-(lsn==2);
            for(int j=max(0,2*l1-ms);2*l1+l2-j>=ms&&j<=l1;j++) if(ms-2*l1+j>=0&&ms-2*l1+j<=l2) ans+=((((c1[l1]*c1[l2])%y*(c2[j]*c2[ms-2*l1+j])&y)%y)*ed[n-ls-ls2])%y;
            ans%=y;
            if(lsn==2){
                ms=ms-1-l2;
                if(ms>=l1&&ms<=2*l1) ans+=((c1[l1]*c2[2*l1-ms])%y*ed[n-l1-l2+cj[a[i].id-n]-1])%y;
            }
            ans%=y;
        }
        cout<<ans<<endl;
    }
    return 0;
}
