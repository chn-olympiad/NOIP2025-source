#include <bits/stdc++.h>
using namespace std;
int t;
int b[8005];
int mp[8005];
vector<int> a[8005];
int geth(int s){
    if(a[s].empty())return 1;
    int ans=0;
    for(int i=0;i<a[s].size();i++){
        ans=max(ans,geth(a[s][i]));
    }
    return ans+1;
}
int gettree(int s,int n){
    if(a[s].empty())return 1;
    int ans=0;
    for(int i=0;i<a[s].size();i++){
        ans+=gettree(a[s][i],n);
    }
    return ans+1;
}
int getans(int s,int n,int p=0){
    if(s==0)return 0;
    int ans=0;
    int x=1;
    for(int i=0;i<a[s].size();i++){
        if(a[s][i]==p)continue;
       x+=gettree(a[s][i],a[s][i]);
    }
    ans+=x*n;
    return ans+getans(b[s],n-1,s);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        vector<int> l;
        for(int i=0;i<8005;i++){
            a[i].clear();b[i]=0;mp[i]=0;
        }
        int n,m;
        cin>>n>>m;
        int maxm=-1,ans=-1;
        mp[1]=1;
        for(int i=2;i<=n;i++){
            cin>>b[i];
            a[b[i]].push_back(i);
            mp[i]=mp[b[i]]+1;
            if(mp[i]>maxm){
                maxm=mp[i];
            }
        }
        for(int i=1;i<=n;i++){
            if(mp[i]==maxm)ans=max(ans,getans(i,mp[i]));
        }
        cout<<ans<<endl;
    }
    return 0;
}