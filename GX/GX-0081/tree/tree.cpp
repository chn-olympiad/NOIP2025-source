#include<iostream>
#include<algorithm>
#include<vector>
#define ll long long
#define MXN 4010
#define fs first
#define sc second
using namespace std;
ll T,n,m,res[4010][55],mx[4010][55],f[4010],vl[4010];
vector<int>nxt[4010];
bool iz[60][60];
ll ck(){
    for(int i=1;i<=n;i++){
        ll p=i;
        while(p!=0){
                //cout<<p<<endl;
            iz[p][vl[i]]=1;
            p=f[p];
        }
    }
    ll r=0;
    for(int i=1;i<=n;i++){
        ll t=0;
        while(iz[i][t])t++;
        r+=t;
    }
    return r;
}
ll dfs(ll p){
    if(p>n){
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++)iz[i][j]=0;
        }
        return ck();
    }
    ll mx=0;
    for(int i=0;i<=n-1;i++){
        vl[p]=i;
        mx=max(mx,dfs(p+1));
    }
    return mx;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            while(!nxt[i].empty())nxt[i].pop_back();
        }
        for(int i=2;i<=n;i++){
            cin>>f[i];
            nxt[f[i]].push_back(i);
        }
        if(n<=7){
            cout<<dfs(1)<<endl;
        }

    }
}
