#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[8005],deg[8005],num[8005];
bool leaf[8005];
unordered_set<int>s[8005];
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  cin>>t;
  while(t--){
    cin>>n>>m;
    for(int i=2;i<=n;i++)cin>>f[i],deg[f[i]]++;
    for(int i=2;i<=n;i++)leaf[i]=!deg[i],num[f[i]]+=leaf[i];
    int ans=0;
    for(int i=2;i<=n;i++){
      if(leaf[i]){
        int w=--num[f[i]];
        if(!w)ans++;
        s[i].insert(w);
      }
    }
    for(int i=n;i>=1;i--){
      if(!leaf[i]){
        int w=0;
        while(s[i].count(w))w++;
        s[i].insert(w);
        while(s[i].count(w))w++;
        ans+=w;
      }
      for(unordered_set<int>::iterator it=s[i].begin();it!=s[i].end();it++)s[f[i]].insert(*it);
    }
    cout<<ans<<'\n';
    for(int i=1;i<=n;i++)deg[i]=num[i]=0,s[i].clear();
  }
  return 0;
}
