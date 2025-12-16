//20251129 2025noip tree tyk
#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int n,m,a[N],dis,ans;
vector<int>e[N];
int dfs2(int x){
    int val=(1<<a[x]);
    //cout<<x<<" val"<<val<<"\n";
    for(int i=0;i<e[x].size();i++){
        int v=e[x][i];
        int tmp=dfs2(v);
        //cout<<"v"<<v<<" tmp"<<tmp<<"\n";
        val|=tmp;
        //cout<<val<<"\n";
    }
    for(int i=0;i<=n;i++){
        //cout<<"i"<<i<<" "<<(1<<i)<<" "<<val<<"\n";
        if((val&(1<<i))==0){
                //cout<<"dis"<<dis<<" "<<i<<"\n";
            dis+=i;
            break;
        }
    }
    return val;
}
void dfs(int pos){
    if(pos==n+1){
        /*for(int i=1;i<=n;i++)
            cout<<a[i]<<" ";
        cout<<"\n";*/
        dis=0;
        int tmp=dfs2(1);
        //cout<<dis<<"\n";
        //exit(0);
        ans=max(ans,dis);
        return ;
    }
    for(int i=0;i<n;i++){
        a[pos]=i;
        dfs(pos+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            e[p].push_back(i);
        }
        dfs(1);
        for(int i=1;i<=n;i++)
            e[i].clear();
        cout<<ans<<"\n";
    }
    return 0;
}
/*
1
5 4
1 2 3 4
out:15
*/
