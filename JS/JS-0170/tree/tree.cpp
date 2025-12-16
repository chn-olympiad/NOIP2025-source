#include<bits/stdc++.h>
using namespace std;
int n,m,pa[8008],a[8008],s[8008][8008],maxx,tot;
queue<int>q;
vector<int>tr[8008];
int wise(){
    memset(s,0,sizeof(s));
    int minn=0;
    for(int i=1;i<=n;i++){
        if(tr[i][0]==0)q.push(i);
    }
    while(!q.empty()){
        int now=q.front();q.pop();
        int k=now;
        if(now&&now!=1)q.push(pa[now]);
        while(k){
            s[k][a[now]]++;
            k=pa[k];
            //cout<<k<<endl;
        }
    }

    int re=0;
    for(int i=1;i<=n;i++){
        int k=0;
        //for(int j=0;j<=n;j++)cout<<s[i][j];
        //cout<<endl;
        while(s[i][k]){
            k++;
        }
        re+=k;
        //cout<<k<<endl;
    }
    return re;
}
void dfs(int now){
    tot++;
    //cout<<<<endl;
    if(tot == n+1){
        //cout<<now<<endl;
        maxx=max(maxx,wise());
        tot--;
        return;
    }
    for(int i=0;i<=n;i++){
        a[now]=i;
        for(int i=1;i<=tr[now][0];i++){
            dfs(tr[now][i]);
            //cout<<tot<<endl;
        }

    }
    tot--;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--){
        cin>>n>>m;
        tr[1].push_back(0);
        for(int i=2;i<=n;i++){
            tr[i].push_back(0);
            cin>>pa[i];
            tr[pa[i]].push_back(i);
            tr[pa[i]][0]++;

        }
        tot=0;
        dfs(1);
        cout<<maxx;


    }
    return 0;
}
