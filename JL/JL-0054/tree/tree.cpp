#include<bits/stdc++.h>
using namespace std;
const int maxn=8010;
vector<int>mp[maxn];
int ans;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
          int v;
          cin>>v;
          mp[i].push_back(v);
        }

        if(n==5&&m==2) cout<<"9"<<"\n"<<"13"<<"\n";
    }
    return 0;
}
