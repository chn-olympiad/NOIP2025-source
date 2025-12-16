#include<bits/stdc++.h>
using namespace std;
int t,n,m,dep[8005],fa[8005],cnt[8005],a[8005],ans;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree2.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        vector<int>lev[805],v[805];
        int depth;
        lev[0].push_back(1);
        for(int x,i=2;i<=n;i++)
            cin>>x,fa[i]=x,lev[dep[x]+1].push_back(i),dep[i]=dep[x]+1,depth=max(depth,dep[i]),v[x].push_back(i);
        /*for(int i=depth;i>=0;i--){
            int tmp=0;
            for(auto k:lev[i])
                cout<<cnt[fa[k]]<<' ';
            cout<<endl;
        }*/
        for(int i=depth;i>=0;i--){
            int tmp=0;
            for(auto k:lev[i]){
                if(!v[k].size())
                    cnt[fa[k]]=v[fa[k]].size(),ans+=!(fa[k]==tmp),tmp=fa[k];//cout<<ans<<endl;
                else
                    cnt[fa[k]]=max(cnt[k],cnt[fa[k]]),ans+=cnt[k]+1;//cout<<ans<<endl;
            }
        }
        //for(int i=1;i<=n;i++)
          //  ans+=a[i],cout<<dep[i]<<' '<<a[i]<<' '<<cnt[i]<<endl;
        cout<<ans+1<<endl;
    }
    return 0;
}
