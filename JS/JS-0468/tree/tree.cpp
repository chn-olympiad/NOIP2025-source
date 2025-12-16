#include <bits/stdc++.h>
using namespace std;
const int N=20;
int t,n,m,ans;
int a[N],p[N],in[N],dp[N];
void dfs(int wei){//sssssssssssssssssssssssssssssssssssssssssssssssssss
    if (wei>n){
        cout<<n;
        for (int j=2;j<=n;j++){
            scanf("%d",&p[j]);
            cerr<<p[j]<<endl;
            in[p[j]]++;
            cerr<<in[p[j]];
            cout<<"b";
        }
        cerr<<"a";
        queue<int> q;
        for (int j=1;j<=n;j++){
            if (in[j]==0){
              cout<<"c";  q.push(j);
            }
        }
        vector<vector<int> > t;
        t.resize(n+1);
        int res=0;
        while (!q.empty()){
            int tem=q.front();
            t[tem].push_back(a[tem]);
            for (auto X:t[tem]){
                t[p[tem]].push_back(X);
            }
            q.pop();
            in[p[tem]]--;
            if (in[p[tem]]==0){
                q.push(p[tem]);
            }
        }
        cout<<"a";
        for (int i=1;1<=n;i++){
            sort(t[i].begin(),t[i].end());
            bool flg=0;
            for (int j=0;j<t[i].size();j++){
                if (j==t[i][j]){

                }
                else {
                    flg=1;
                    res+=j;
                    break;
                }
            }
            if (!flg){
                res+=t[i].size();
            }
        }
        ans=max(ans,res);
        return ;
    }
    for (int i=0;i<=n;i++){
        a[wei]=i;
        dfs(wei+1);
    }
}
signed main(){
    cin>>t;
    for (int i=1;i<=t;i++){
        cin>>n>>m;
        for (int j=1;j<=n;j++){in[i]=0;}
        dfs(1);
        cout<<ans;
    }
}