#include<bits/stdc++.h>
using namespace std;
const int P=998244353;
int n,m;
struct node{
   int val,id;
   bool friend operator < (const node &a,const node &b){
      return a.val<b.val;
   }
};
int A[5005];
int C[5005][5005];
int pw[5005];
map<int,int> mp;
struct point{
   int a,b;
   bool friend operator < (const point &a,const point &b){
      return a.a*b.b>a.b*b.a||a.a*b.b==a.b*b.a&&a.a>b.a;
   }
}B[5005];
int dp[5005];
void get2n(){
   int neta=0;
   for(int S=0;S<(1<<n);S++){
      for(int i=0;i<n;i++){
         B[i+1]=point{A[i+1],((S>>i)&1)+1};
      }
      sort(B+1,B+1+n);
      int ans=0,M=m;
      for(int i=1;i<=n;i++){
         if(M>=B[i].b)M-=B[i].b,ans+=B[i].a;
      }
      for(int j=1;j<=m;j++){
         dp[j]=0;
      }
      for(int i=1;i<=n;i++){
         for(int j=m;j>=B[i].b;j--){
            dp[j]=max(dp[j],dp[j-B[i].b]+B[i].a);
         }
      }
      if(dp[m]==ans){
         neta++;
      }
      else{
         for(int i=1;i<=n;i++){//一个大小为2的点本来应该不被卡，但是被卡了，考虑前面畅通无阻选了m-1个，然后到我这里卡了，然后权值为1的最小的两个总和不如我

            printf("%d ",((S>>(i-1))&1)+1);
         }
         puts("");
         // for(int i=1;i<=n;i++){
         //    printf("%d ",A[i]);
         // }
         // printf("%d %d\n",ans,dp[m]);
      }
   }
   printf("%d\n",neta);
   return;
}
int suf[5005];
void solve(){
   mp.clear();
   scanf("%d%d",&n,&m);
   for(int i=1;i<=n;i++){
      scanf("%d",&A[i]);
      // A[i].id=i;
   }
   sort(A+1,A+1+n);
   // get2n();
   // return;
   int ans=0;
   for(int i=1;i<=n;i++){//要求点i被卡，容易发现比i大的点都一定会出现，
      int cnt1=0,cnt2=0;
      //容易发现对于不
      for(int j=1;j<=n;j++){
         if(i==j)continue;
         if(A[j]*2<=A[i])continue;
         if(j<i)cnt1++;
         else cnt2++;
      }
      int K=i;
      int mul=1;
      for(int j=1;j<=i;j++){
         mul+=pw[j-1];
         if(mul>=P)mul-=P;
      }
      for(int j=1;j<=n;j++){
         if(i==j)continue;
         if(A[j]*2<=A[i])continue;
         if(A[j]>=A[i])continue;
         if(j>=i)continue;
         while(A[K]+A[j]>=A[i]){
            (mul-=pw[--K]);
            if(mul<0)mul+=P;
         }
         // printf("mul=%d\n",mul);
         if(j<=K){
            mul-=pw[j-1];
            if(mul<0)mul+=P;
         }
         // printf("mul=%d\n",mul);
         //固定点j为1
         cnt1--;
         //考虑我的要求是最后左边必须强制
         // printf("i=%d j=%d cnt1=%d cnt2=%d\n",i,j,cnt1,cnt2);
         int all=0;
         cnt1=i-j-1,cnt2=n-i;//cnt2不变
         // all+=1ll*mul*C[cnt1+cnt2][m-2]%P;
         // if(all>=P)all-=P;
         int down=cnt2-(m-2-(cnt1+cnt2));
         int up=cnt1+cnt2;
         if(down>=0&&down<=up){
            all=(all+1ll*mul*C[up][down])%P;
         }
         // for(int k1=0;k1<=cnt1;k1++){
         //    int k2=m-2-(cnt1+cnt2)+k1;
         //    if(k2<0||k2>cnt2)continue;
         //    all+=1ll*mul*C[cnt1][k1]%P*C[cnt2][cnt2-(m-2-(cnt1+cnt2))-k1]%P;
         //    all%=P;
         // }
         ans+=all;
         if(ans>=P)ans-=P;
         cnt1++;
         if(j<=K){
            mul+=pw[j-1];
            if(mul>=P)mul-=P;
         }
      }
   }
   printf("%d\n",(pw[n]-ans+P)%P);
   return;
}
int main(){
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
   pw[0]=1;
   for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%P;
   C[0][0]=1;
   for(int i=1;i<=5000;i++){
      C[i][0]=1;
      for(int j=1;j<=i;j++){
         C[i][j]=C[i-1][j]+C[i-1][j-1];
         if(C[i][j]>=P)C[i][j]-=P;
      }
   }
   int testid;
   scanf("%d",&testid);
   int T;
   scanf("%d",&T);
   while(T--)solve();
   return 0;
}