#include<bits/stdc++.h>
using namespace std;

int n,m,a[200100],son[200100],b,sum,fa[200100],cnt[200100],ans,C,T,sz[200100],tp[200100],dp[200100];
vector<int> g[200100];
queue<int> q;
void dfs1(int x){
    for(auto i: g[x]){
        dfs1(i);
        sz[x]+=sz[i];
    }
    tp[x]=x;
    sz[x]++;
    if(sz[x]>sz[son[fa[x]]]){
        tp[son[fa[x]]]=son[fa[x]];
        son[fa[x]]=x;
        tp[x]=tp[fa[x]];
    }
}
void dtp(int x){
    tp[son[x]]=tp[x];
    for(auto i: g[x]){
        dtp(i);
    }
}
void dfs(int x){
    if(son[x])dfs(son[x]);
    for(auto i: g[x]){
        if(i==son[x]){
            continue;
        }
        dfs(i);
        cnt[tp[x]]+=max(cnt[i],(dp[x]-dp[tp[x]]+1)*sz[i]);
        //cout << x << ' ' << tp[x] << ' ' << i << ' ' << cnt[i] << ' ' << (dp[tp[x]]-dp[x]+1)*sz[i] << endl;
    }
    if(son[x]){
        cnt[tp[x]]+=a[son[x]]+1;
        a[x]=a[son[x]]+1;
    }else{
        a[x]=1;
        cnt[tp[x]]+=1;
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> T;
    while(T--){
        ans=0;
        tp[1]=1;
        for(int i=1;i<=n;i++){
            fa[i]=son[i]=a[i]=dp[i]=cnt[i]=sz[i]=0;
            g[i].clear();
        }
        son[0]=1;
        cin >> n >> m;
        for(int i=2;i<=n;i++){
            int x;
            cin >>x;
            dp[i]=dp[x]+1;
            g[x].push_back(i);
            fa[i]=x;
        }
        dfs1(1);
        dtp(1);
        dfs(1);
 //       for(int i=1;i<=n;i++){
   //         if(son[i]==0){
     //           q.push(i);
       //     }
//        }
  //      while(q.size()){
    //        int k=q.front();
      //      q.pop();
        //    a[k]=a[fa[k]];
          //  a[fa[k]]++;
      //      if(a[k]==0){
    //            ans++;
  //          }
//        }
      //  for(int i=1;i<=n;i++){
      //      cout << a[i] << ' ';
    //    }
    //    cout << endl;
        cout << cnt[1] << endl;
    }
























































































    return 0;
}
