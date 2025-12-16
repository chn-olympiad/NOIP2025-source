#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int t,n,m,v[5005];
struct node{
  int a,w;
}a[5005];
bool cmp(node a,node b){
  return a.a*b.w==b.a*a.w?a.a>b.a:a.a*b.w>b.a*a.w;
}
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  cin>>t>>t;
  while(t--){
    cin>>n>>m;
    int ans=1;
    for(int i=0;i<n;i++)cin>>v[i],ans=2*ans%mod;
    for(int i=0;i<1<<n;i++){
      for(int j=0;j<n;j++)a[j]=(node){v[j],i>>j&1?2:1};
      sort(a,a+n,cmp),a[n]=(node){0,1};
      long long sum1=0,sum2=0;
      for(int j=0,r=m;j<n;j++)if(r>=a[j].w)sum1+=a[j].a,r-=a[j].w;
      vector<long long>q1(1),q2(1);
      for(int j=0;j<n;j++)(a[j].w==1?q1:q2).push_back(a[j].a);
      for(int j=1;j<q1.size();j++)q1[j]+=q1[j-1];
      for(int j=1;j<q2.size();j++)q2[j]+=q2[j-1];
      for(int j=0;j<min((int)q1.size(),m+1);j++)sum2=max(sum2,q1[j]+q2[min((m-j)/2,(int)q2.size()-1)]);
      if(sum1!=sum2)ans--,cout<<i<<'\n';
    }
    cout<<ans<<'\n';
  }
  return 0;
}
