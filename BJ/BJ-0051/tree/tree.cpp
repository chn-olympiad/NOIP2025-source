#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa,ans,val[8005],ans2[8005];
bool res[8005][8005];
vector<int>tr[8005];
void getans(int p){
    if(tr[p].size()==0){
        res[p][val[p]]=true;
        if(val[p]==0)ans2[p]=1;
        else ans2[p]=0;
        return;
    }
    for(int i=0;i<tr[p].size();i++)getans(tr[p][i]);
    for(int i=0;i<tr[p].size();i++){
        for(int j=0;j<n;j++){
            if(res[tr[p][i]][j])res[p][j]=true;
        }
    }
    res[p][val[p]]=true;
    for(int i=0;i<n;i++){
        if(!res[p][i])ans2[p]=i;
    }
    return;
}
void dfs(int p){
    if(p==n+1){
        getans(1);
        for(int i=1;i<=n;i++)ans+=ans2[i];
    }
    for(int i=0;i<n;i++){
        val[p]=i;
        dfs(p+1);
    }
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa;
            tr[fa].push_back(i);
        }
        if(m==1){
            cout<<n+1<<endl;
            continue;
        }
        if(m==0){
            cout<<1<<endl;
            continue;
        }
        if(m==n-1){
            cout<<(n+1)*n/2<<endl;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
