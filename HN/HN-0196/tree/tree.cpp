#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],son[8005],s[8005],sum=1;
vector<int>q[8005];
int f(int x){
    for(auto p : q[x]){
        son[x]+=f(p);
    }
    return son[x];
}
void solve(){
    sum=1;
    cin>>n>>m;
    son[1]=1;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        son[i]=1;
        q[p[i]].push_back(i);
    }f(1);
    for(int i=1;i<=n;i++){
		//cout<<son[i]<<' ';
        if(son[i]!=1)sum+=son[i];
    }
    cout<<'\n'<<sum<<'\n';
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*
     4
    / \
   3   1
 / | \   \
2  0  1   0
*/
