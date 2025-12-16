#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int kMaxN=5e4+100;

int n,q,a[kMaxN],L,R,st[kMaxN],l,r,cnt,ST[kMaxN],l1,r1;
ll s[kMaxN],ans[kMaxN];
unsigned long long ANS,ANS1;
pair<int,int>o[kMaxN];

int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  cin>>n;
  for(int i=1;i<=n;i++){
    cin>>a[i],s[i]=s[i-1]+a[i];
  }
  cin>>q;
  for(int i=1;i<=q;i++){
    cin>>L>>R,l=1,r=ANS=0;
    for(int i=1;i<=n;i++){
      for(;l<=r&&st[l]+L-1<i;l++){}
      if(i+L-1<=n){
        for(;l<=r&&s[i+L-1]-s[i-1]>=s[st[r]+L-1]-s[st[r]-1];r--){}
        st[++r]=i;
      }
      ans[i]=s[st[l]+L-1]-s[st[l]-1];
    }
    l=1,r=cnt=0,l1=1,r1=0;
    for(int i=1;i<=n;i++){
      for(;l<=r&&st[l]+R-1<i;l++){}
      if(i+R-1<=n){
        for(;l<=r&&s[i+R-1]-s[i-1]>=s[st[r]+R-1]-s[st[r]-1];r--){}
        st[++r]=i;
      }
      ans[i]=max(ans[i],s[st[l]+R-1]-s[st[l]-1]);
      for(;l1<=r1&&ST[l1]<i-R;l1++){
      }
      if(i>=L){
        for(;l1<=r1&&s[ST[r1]]>=s[i-L];r1--){}
        ST[++r1]=i-L;
      }
      l1<=r1&&(o[++cnt]={ST[l1]+1,i},0);
    }
    l=1,r=0;
    for(int i=1,j=0;i<=n;i++){
      for(;j<cnt&&o[j+1].first<=i;){
        j++;
        for(;l<=r&&s[o[st[r]].second]-s[o[st[r]].first-1]<=s[o[j].second]-s[o[j].first-1];r--){}
        st[++r]=j;
      }
      for(;l<=r&&o[st[l]].second<i;l++){}
      l<=r&&(ans[i]=max(ans[i],s[o[st[l]].second]-s[o[st[l]].first-1]));
    }
    l=1,r=0,cnt=0;
    for(int i=1;i<=n;i++){
      for(;l<=r&&st[l]+R-1<i;l++){}
      if(i>=L){
        for(;l<=r&&s[st[r]]>=s[i-L];r--){}
        st[++r]=i-L,o[++cnt]={st[l]+1,i};
      }
    }
    l=1,r=0;
    for(int i=1,j=0;i<=n;i++){
      for(;j<cnt&&o[j+1].first<=i;){
        j++;
        for(;l<=r&&s[o[st[r]].second]-s[o[st[r]].first-1]<=s[o[j].second]-s[o[j].first-1];r--){}
        st[++r]=j;
      }
      for(;l<=r&&o[st[l]].second<i;l++){}
      l<=r&&(ans[i]=max(ans[i],s[o[st[l]].second]-s[o[st[l]].first-1]));
    }
    l=1,r=0,cnt=0;
    for(int i=n;i>=1;i--){
      for(;l<=r&&st[l]-i+1>R;l++){
      }
      if(i+L-1<=n){
        for(;l<=r&&s[st[r]]<=s[i+L-1];r--){}
        st[++r]=i+L-1,o[++cnt]={i,st[l]};
      }
    }
    for(int i=1;i<=cnt-i+1;i++){
      swap(o[i],o[cnt-i+1]);
    }
    l=1,r=0;
    for(int i=1,j=0;i<=n;i++){
      for(;j<cnt&&o[j+1].first<=i;){
        j++;
        for(;l<=r&&s[o[st[r]].second]-s[o[st[r]].first-1]<=s[o[j].second]-s[o[j].first-1];r--){}
        st[++r]=j;
      }
      for(;l<=r&&o[st[l]].second<i;l++){}
      l<=r&&(ans[i]=max(ans[i],s[o[st[l]].second]-s[o[st[l]].first-1]));
    }
    cnt=0;
    for(int i=1;i<=n;i++){
      ANS1=1ll*i*ans[i],ANS^=ANS1;
    }
    cout<<ANS<<'\n';
  }
  return 0;
}