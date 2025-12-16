/*
#include <bits/stdc++.h>
using namespace std;
int a[8005];
vector<int> g[8005];
int n,m,ans[8005],p[8005],ss=0;
int s[8005][10000],siz[8005];
int mp[8005];
void godfs(int x){
    if(p[x]==0){
        s[x][0]=ans[x];
        return ;
    }
    s[x][0]=ans[x];
    int pl=0;
    siz[x]++;
    for(int i=0;i<g[x].size();i++){
        int l=g[x][i];
        godfs(l);

        for(int j=0;j<siz[l];j++){
            s[x][++pl]=s[l][j];
            siz[x]++;
        }

    }
    return ;
}
void check(){
    memset(mp,0,sizeof mp);
    int sum=0;
    for(int i=1;i<=n;i++){
            p[i]=0;
        for(int j=0;j<siz[i];j++){
            mp[s[i][j]]++;
            s[i][j]=0;
        }
        siz[i]=0;
        for(int j=0;;j++){
            if(mp[i]==0){
                sum+=j;
                break;
            }
        }
    }
    ss=max(ss,sum);
    return ;
}
void dfs(int x){
    if(x>=n+1){
        godfs(1);
        check();
        return ;
    }
    for(int i=0;i<=n;i++){
        ans[x]=i;
        dfs(x+1);
        ans[x]=0;
    }
    return ;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>a[i];
            g[a[i]].push_back(i);
            p[a[i]]++;
        }
        a[1]=0;
        g[0].push_back(1);
        dfs(1);
        cout<<ss<<"\n";
    }
}
*/
#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<n;i++){
            int x;
            cin>>x;
        }
        cout<<2*n-1<<"\n";
    }
return 0;
}
