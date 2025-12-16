#include<bits/stdc++.h>
using namespace std;

struct node{
    int fa=0;
    bool up=true;
    set<int>son;
};
vector<node>dt;
void dfs(int s){
    // cout<<1;
    while(1){
        if(s==0){
            break;
        }
        for(auto &i:dt[s].son){
            dt[dt[s].fa].son.insert(i);
        }
        s=dt[s].fa;
    }
}

int main(){
    int t;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        int ans=0;
        int n,m;
        cin>>n>>m;
        dt.clear();
        dt.resize(n);
        
        for(int i=1;i<n;i++){
            int p;
            cin>>p;
            p--;
            dt[i].fa=p;
            dt[p].son.insert(i);
        }
        // ans-=dt[0].son.size();
        // ans++;
        for(int i=1;i<n;i++){
            if(dt[i].son.size()==0){
                dfs(i);
            }
        }
        // cout<<endl<<"son:";
        for(int i=0;i<n;i++){
            // cout<<dt[i].son.size()<<" :";
            // for(int j:dt[i].son){
            //     cout<<j<<" ";
            // }
            // cout<<endl;
            if(dt[i].son.size()==0){
                ans+=1;
            }else{
                ans+=dt[i].son.size();
            }
            // cout<<endl;
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}