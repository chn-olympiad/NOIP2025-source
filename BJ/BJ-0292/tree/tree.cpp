#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=8005;
ll T,n,m,fa[N],ans[N],res;
vector<ll> v[N];
ll dep[N],son[N];
bool book[N];
ll p[N];
bitset<100> b[100];

void dfs(ll x){
    for(auto y:v[x]){
        if(y==fa[x]) continue;
        dep[y]=dep[x]+1;
        son[x]++;
        dfs(y);
    }
}
void dfs2(ll x){
    for(auto y:v[x]){
        if(y==fa[x]) continue;
        ans[x]=max(ans[x],ans[y]+1);
        dfs2(y);
    }
}

void dfs4(ll x){
    b[x][p[x]]=1;
    for(auto y:v[x]){
        if(y==fa[x]) continue;
        dfs4(y);
        b[x]|=b[y];
    }
}
ll sol(){
    for(ll i=1;i<=n;i++) b[i].reset();
    dfs4(1);
    ll tmp=0;
    for(ll i=1;i<=n;i++){
        for(ll j=0;j<=n+1;j++){
            if(b[i][j]==0){
                tmp+=j;
                break;
            }
        }
    }
    return tmp;
}
void dfs3(ll step){
    if(step>n){
        ll tmp=sol();
        res=max(res,tmp);
        return ;
    }
    for(ll i=0;i<=n;i++){
        p[step]=i;
        dfs3(step+1);
    }
}

int main(){
    ios::sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin>>T;
    while(T--){
        cin>>n>>m;
        for(ll i=1;i<=n;i++){
            v[i].clear();
            dep[i]=0;
            ans[i]=0;
            son[i]=0;
        }
        for(ll i=2;i<=n;i++){
            cin>>fa[i];
            v[i].push_back(fa[i]);
            v[fa[i]].push_back(i);
        }
        dep[1]=0;
        dfs(1);

        if(n<=13){
            res=0;
            dfs3(1);
            cout<<res<<endl;
            continue;
        }
        
        ll cnt=0;
        for(ll i=1;i<=n;i++){
            if(son[i]==0){
                ans[fa[i]]++;
  //              cout<<i<<endl;
            }
        }
        for(ll i=1;i<=n;i++){
            if(ans[i]){
                ans[i]++;
                cnt++;
            }
        }
       
        dfs2(1);
        ll res=0;
        for(ll i=1;i<=n;i++){
  //          cout<<ans[i]<<" ";
            res+=ans[i];
        }
        res+=cnt;
        cout<<res<<endl;
    }

    return 0;
}

/*
g++ T3.cpp -o T3 -std=c++14 -O2 -Wall


 for(ll i=1;i<=n;i++){
            bool flag=1;
            if(v[i].size()<=1){
      //          ans[i]=1;
       //         continue;
            } 
            for(auto y:v[i]){
                if(son[y]!=0) flag=0;
            }
            if(flag){
                ll now=0;
                for(auto y:v[i]){
                    ans[y]=now;
                    now++;
                    book[y]=1;
                }
                ans[i]=son[i]+1;
                cnt++;
            }
            cout<<son[i]<<" ";
        }
*/