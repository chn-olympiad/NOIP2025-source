#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int n;i64 m;
int main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   vector<int>A;int mi=2.1e9,mi2=-1;
   scanf("%d%lld",&n,&m);
   for(int x,y;n--;){
      scanf("%d%d",&x,&y);
      A.push_back(x),mi=min(mi,x+y);
   }
   sort(begin(A),end(A));
   i64 s=0;int lst=-1;
   for(int x:A)if(x<=mi/2){
      if(x<=m)m-=x,lst=x,s++;
   }else{mi2=x;break;}
   i64 ans=s+m/mi*2;
   if(mi2!=-1&&m>=mi2)ans=max(ans,s+1+(m-mi2)/mi*2);
   if(lst!=-1)ans=max(ans,s-1+(m+lst)/mi*2);
   if(lst!=-1&&m+lst>=mi2)ans=max(ans,s+(m+lst-mi2)/mi*2);
   printf("%lld\n",ans);
   return 0;
}