#include<bits/stdc++.h>
using namespace std;
using u64=unsigned long long;
int n,m,a[50010],b[50010],ans[50010],q[50010],st[50010],ed[50010],bn,f[50010],g[50010];
int main(){
   freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);
   scanf("%d",&n);
   for(int i=1;i<=n;i++)scanf("%d",&a[i]),b[i]=b[i-1]+a[i];
   scanf("%d",&m);
   for(int L,R;m--;){
      scanf("%d%d",&L,&R);
      for(int i=1;i<=n;i++)ans[i]=-1e9;bn=0;
      for(int l=0,r;l<=n;l=r+1){
         r=min(n,l+R-1),bn++,st[bn]=l,ed[bn]=r;
      }
      for(int i=1;i<bn;i++){
         for(int j=st[i+1],l=1,r=0,k=st[i];j<=ed[i+1];j++){
            for(;k<=ed[i]&&k<=j-L;k++){
               for(;l<=r&&b[q[r]]>b[k];r--);
               q[++r]=k;
            }
            if(l<=r&&q[l]<j-R)l++;
            if(l<=r)f[j]=b[j]-b[q[l]];else f[j]=-1e9;
         }
         for(int j=ed[i+1];j>=st[i+1];j--){
            if(j<ed[i+1])f[j]=max(f[j],f[j+1]);
            ans[j]=max(ans[j],f[j]);
         }
         for(int j=ed[i],l=1,r=0,k=ed[i+1];j>=st[i];j--){
            for(;k>=st[i+1]&&k>=j+L;k--){
               for(;l<=r&&b[q[r]]<b[k];r--);
               q[++r]=k;
            }
            if(l<=r&&q[l]>j+R)l++;
            if(l<=r)g[j]=b[q[l]]-b[j];else g[j]=-1e9;
         }
         for(int j=st[i];j<=ed[i];j++){
            if(j>st[i])g[j]=max(g[j],g[j-1]);
            ans[j+1]=max(ans[j+1],g[j]);
         }
      }
      for(int i=1,l=1,r=0;i<=n;i++){
         if(i-L>=0){
            for(;l<=r&&b[q[r]]>b[i-L];r--);
            q[++r]=i-L;
         }
         if(l<=r&&q[l]<i-R)l++;
         if(l<=r)f[i]=b[i]-b[q[l]];
         else f[i]=-1e9;
      }
      for(int i=n-1,l=1,r=0;i>=0;i--){
         if(i+L<=n){
            for(;l<=r&&b[q[r]]<b[i+L];r--);
            q[++r]=i+L;
         }
         if(l<=r&&q[l]>i+R)l++;
         if(l<=r)g[i+1]=b[q[l]]-b[i];
         else g[i+1]=-1e9;
      }
      for(int i=1,l=1,r=0;i<=n;i++){
         for(;l<=r&&g[q[r]]<g[i];r--);
         q[++r]=i;
         if(l<=r&&q[l]<=i-L)l++;
         ans[i]=max(ans[i],g[q[l]]);
      }
      for(int i=n,l=1,r=0;i>=1;i--){
         for(;l<=r&&f[q[r]]<f[i];r--);
         q[++r]=i;
         if(l<=r&&q[l]>=i+L)l++;
         ans[i]=max(ans[i],f[q[l]]);
      }
      for(int i=1;i<=bn;i++){
         for(int j=st[i];j<=ed[i];j++){
            f[j]=b[j];
            if(j>st[i])f[j]=min(f[j],f[j-1]);
         }
         for(int j=ed[i];j>=st[i];j--){
            g[j]=b[j];
            if(j<ed[i])g[j]=max(g[j],g[j+1]);
         }
         for(int j=st[i]+L;j<=ed[i]-L;j++){
            ans[j]=max(ans[j],g[j+L]-f[j-L]);
         }
      }
      u64 res=0;
      for(int i=1;i<=n;i++){
         res^=(u64)ans[i]*i;
      }printf("%llu\n",res);
   }
   return 0;
}