#include<bits/stdc++.h>
#define ll long long
#define f(x,y,z) for(int x=y;x<=z;x++)
using namespace std;
int t,n,m;
ll num(int x,vector<vector<int>>v,map<int,int>&mp){
    if(mp[x]) return mp[x];
    ll ans=v[x].size();
    for(auto i:v[x]) ans+=num(i,v,mp);
    mp[x]=ans;
    return ans;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        ll ans=0;
        vector<vector<int>>v(n+5);
        map<int,int>mp;
        f(i,2,n){
            int x;
            cin>>x;
            v[x].push_back(i);
        }
        f(i,1,n){
            ans+=num(i,v,mp);
            if(num(i,v,mp)!=0) ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}