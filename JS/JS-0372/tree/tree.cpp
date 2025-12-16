#include<bits/stdc++.h>
#define ll long long
using namespace std;
vector<int> T[10][8005];
int t;
int m,n;
int f[8005];
int son[8005];
int son2[8005];
bool vis[8005];
int cnt[8005];
int ans=0;
void solve(int Root){
    if(T[t][Root].size()==0){
        cnt[Root]=son2[f[Root]]++;
        return ;
    }
    for(int i=0;i<T[t][Root].size();i++){
        vis[f[Root]]=false;
        solve(T[t][Root][i]);
        cnt[Root]=max(cnt[Root],cnt[T[t][Root][i]]+1);
    }
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        memset(son,0,sizeof(son));
        memset(son2,0,sizeof(son2));
        memset(cnt,0,sizeof(cnt));
        //vis[1]=true;
        for(int i=2;i<=n;i++){
            //vis[i]=true;
            cin>>f[i];
            T[t][f[i]].push_back(i);
            son[f[i]]++;
        }
        solve(1);
        for(int i=1;i<=n;i++){
            if(son[i]!=0)ans=ans+cnt[i]+1;
            else if(cnt[i]==0)ans=ans+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
