#include<bits/stdc++.h>
using ll=long long;
using namespace std;
int n;
ll m;
int A[100005],B[100005],C[100005];
int main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   scanf("%d%lld",&n,&m);
   for(int i=1;i<=n;i++){
      scanf("%d%d",&A[i],&B[i]);
      C[i]=A[i]+B[i];
   }
   sort(C+1,C+1+n);
   sort(A+1,A+1+n);
   ll sum=0;
   ll ans=0;
   for(int i=0;i<=n;i++){//
      sum+=A[i];
      if(sum>m)break;
      ans=max(((m-sum)/C[1])*2+i,ans);
   }
   printf("%lld\n",ans);
   return 0;
}