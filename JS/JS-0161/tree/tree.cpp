#include<bits/stdc++.h>
using namespace std;
const int N=8848;
int n,m,s[N],p[N],ans=-1919810,rp[N];
vector<int> a[N];
int check(){
    for(int i=n;i>=1;i--){
        if(rp[i]==0){
            if(s[i]==0) p[i]=1;
            else    p[i]=0;
        }
        else{
            map<int,int> mp;
            for(int j=0;j<(int)a[i].size();j++){
                mp[s[a[i][j]]]=1;
            }
            int k=0;
            for(auto j:mp){
                if(j.first==k)  k++;
            }
            if(s[i]==k) p[i]=k+1;
        }
    }
    int res=0;
    for(int i=1;i<=n-1;i++)   res+=p[i];
    return res;
}
void dfs(int now){
    if(now>n){
        ans=max(ans,check());
        return ;
    }
    for(int i=0;i<=n;i++){
        s[now]=i;
        dfs(now+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        memset(rp,0,sizeof rp);
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int fa;
        cin>>fa;
        a[fa].push_back(i);
        rp[fa]++;
    }
    dfs(1);
    cout<<ans+1<<endl;
    }
    return 0;
}
/*
ha ji CCF ni zhe jia huo
zhe shi wo zui hou yi ci can jia NOIP le
orz
orz
orz
ni ke ai de chi zhe me hao wan xiang wan xi ou???
bu duo shuo le
zai jian
ji de guan zhu wo luogu de hao:wqh918,xie xie
ou su lv ming da lao
orz
orz
orz
*/
