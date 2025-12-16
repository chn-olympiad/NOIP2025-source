#include<bits/stdc++.h>
using namespace std;
int n,q;
int A[50005];
int ans[10005][10005];
int main(){
   scanf("%d",&n);
   for(int i=1;i<=n;i++){
      scanf("%d",&A[i]);
   }
   for(int len=1;len<=n;len++){
      for(int i=1;i<=n;i++)ans[i][len]=-1e9;
      for(int i=1;i+len-1<=n;i++){
         int Max=-1e9;
         for(int j=i;j<=i+len-1;j++){
            Max=max(Max,A[j]);
         }
         for(int j=i;j<=i+len-1;j++){
            ans[j][len]=max(ans[j][len],Max);
         }
      }
   }
   scanf("%d",&q);
   while(q--){
      int lt,rt;
      scanf("%d%d",&lt,&rt);
      unsigned long long ans=0;
      for(int i=1;i<=n;i++){
         int Max=-1e9;
         for(int j=lt;j<=rt;j++){
            Max=max(Max,ans[i][j]);
         }
         unsigned long long tmp=Max;
         ans^=(tmp*i);
      }
      printf("%llu\n",ans);
   }
   return 0;
}