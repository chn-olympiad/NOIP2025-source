#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,p,dep[N],cnt1[N],cnt2[N],number[N];
vector<int>v[N];
void dfs1(int u,int depth){
    dep[u]=depth;
    for(auto j:v[u])
        dfs1(j,depth+1);
}
void dfs2(int u){
    cnt1[u]=1;
    for(auto j:v[u]){
        dfs2(j);
        cnt1[u]+=cnt1[j];
    }
}
void dfs3(int u){
    queue<int> q1,q2;
    for(auto j:v[u]){
        dfs3(j);
        if(cnt1[j]*dep[j]>=cnt2[j]){
            q1.push(j);
        }else{
            q2.push(j);
        }
    }
    if(q1.size()==0 && q2.size()==0){
        cnt2[u]=1;
        return;
    }
    bool flag=true;
    if(q2.size()){
        flag=false;
        while(q2.size()){
            int t=q2.front();
            q2.pop();
            number[u]=max(number[u],number[t]+1);
            cnt2[u]+=cnt2[t];
        }
        cnt2[u]+=(number[u]+1);
    }
    if(q1.size()){
        if(flag==true){
            int maxn=0;
            while(q1.size()){
                int t=q1.front();
                q1.pop();
                maxn=max(maxn,cnt2[t]);
                number[u]+=cnt1[t];
            }
            cnt2[u]+=maxn;
            cnt2[u]+=(number[u]+1);
        }else{
            while(q1.size()){
                int t=q1.front();
                q1.pop();
                number[u]+=cnt1[t];
                cnt2[u]+=cnt1[t];
            }
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        memset(v,0,sizeof v);
        memset(dep,0,sizeof dep);
        memset(cnt1,0,sizeof cnt1);
        memset(cnt2,0,sizeof cnt2);
        memset(number,0,sizeof number);
        for(int i=2;i<=n;i++){
            cin>>p;
            v[p].push_back(i);
        }
        dfs1(1,0);
        dfs2(1);
        dfs3(1);
        cout<<cnt2[1]<<endl;
    }
    return 0;
}
