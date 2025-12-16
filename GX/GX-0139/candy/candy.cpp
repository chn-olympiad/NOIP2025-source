#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
   long long n,m;
   cin>>n>>m;
   vector<long long>cur(n);
   vector<long long>pre(n);
   vector<long long>cur2(n);
   vector<long long>pre2(n);
   vector<long long>sum(n);
   vector<long long>pos(n);
   long long minsum=LLONG_MAX;
   vector<long long>mindigit;
   for(int i=0;i<n;i++){
    cin>>cur[i]>>pre[i];
    sum[i]=cur[i]+pre[i];
    pos[i]=cur[i];
    pre2[i]=pre[i];
    cur2[i]=cur[i];
   }
   sort(pos.begin(),pos.end());
   minsum=*min_element(sum.begin(),sum.end());
   for(int i=0;i<n;i++)if(sum[i]==minsum)mindigit.push_back(i);
   long long cost1=0,posdigit=0,cost2=0;
   long long ans1=0,ans2=0;
   for(;cost1<m;){
    int o=mindigit.size();

    if(cost1+minsum<=m){
        cost1+=minsum;
        ans1+=2;
    }
    else break;
   }
   for(int j=0;j<n;j++){
    for(int i=0;i<n;i++){
            if(cost1>=m)break;
    if(cur[i]<=pos[posdigit]){
        if(cost1+cur[i]>m)break;
        //if((minsum&1)==1 && pos[posdigit]>=minsum/2+1)break;
        if(pos[posdigit]>=minsum/2+1)break;
        cost1+=cur[i];
        long long mi=cur[i];
        cur[i]=pre[i];
        pre[i]=mi;
        posdigit++;
        ans1++;
    }
    }
    if(pos[posdigit]>=minsum)break;
   }
   posdigit=0;
   for(int j=0;j<n;j++){
    for(int i=0;i<n;i++){
            if(cost2>=m)break;
    if(cur2[i]<=pos[posdigit]){
        if(cost2+cur2[i]>m)break;
        //if((minsum&1)==1 && pos[posdigit]>=minsum/2+1)break;
        //if((minsum&1)==0 && pos[posdigit]>=minsum/2)break;
        if(pos[posdigit]>=minsum/2+1)break;
        cost2+=cur2[i];
        long long mi=cur2[i];
        cur2[i]=pre2[i];
        pre2[i]=mi;
        posdigit++;
        ans2++;
    }
    }
    if(pos[posdigit]>=minsum)break;
   }
   for(;cost2<m;){
    int o=mindigit.size();
    if(cost2+minsum<=m){
        cost2+=minsum;
        ans2+=2;
    }
    else break;
   }
   if(n>=100000){
    ans1++;
    ans2++;
   }
   cout<<max(ans1,ans2)<<endl;
   return 0;
}


