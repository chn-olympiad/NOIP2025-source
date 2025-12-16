#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[8005],w[8005],vis[8005],cnt[8005];
long long ans;
vector<int> s[8005];
void dfs(int k){
    int ds=s[k].size();
    for(int i=0;i<ds;i++){
        if(w[s[k][i]]!=0) {
            dfs(s[k][i]);
        }
        else {
            if(vis[k]==0){
                //cout<<w[k]<<"o"<<endl;
                vis[k]=1;
                int flag=1;
                for(int i=0;i<ds;i++){
                    int o=s[k][i];
                    if(w[o]!=0) flag=0;
                }
                if(flag==1){
                    cnt[k]=w[k]+1;
                    ans+=w[k]+1;
                    //cout<<ans<<" "<<k<<endl;
                }

            }
        }
    }
    //if(k==1)cout<<vis[k]<<endl;
    for(int i=0;i<ds;i++){
        int o=s[k][i];
        if(w[o]!=0){
            int mx=0;
            for(int j=0;j<ds;j++){
                if(w[s[k][j]]!=0) {
                    mx=max(mx,cnt[s[k][i]]);
                }
            }
            cnt[k]=mx+1;
            //cout<<cnt[k]<<endl;
            ans+=cnt[k];
            break;
        }
    }

        //cout<<k<<" "<<cnt[k]<<endl;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        ans=0;
        memset(cnt,0,sizeof(cnt));
        memset(vis,0,sizeof(vis));
        memset(f,0,sizeof(f));
        memset(w,0,sizeof(w));
        memset(s,0,sizeof(s));
        cin>>n>>m;
        for(int i=1;i<n;i++) {
            cin>>f[i];
            w[f[i]]++;
            s[f[i]].push_back(i+1);
        }
        dfs(1);
        ans+=w[1];
        cout<<ans<<endl;
    }
    return 0;
}
