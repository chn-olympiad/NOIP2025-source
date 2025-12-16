#include <bits/stdc++.h>
using namespace std;
const int maxn=8007;

struct node{
    int fath,num;
    int res;
    vector<int> son;
}tree[maxn];

int n,m;
int ans;

bool update(int ind,int num){
    bool flag=true;
    for(int i=0;i<tree[ind].son.size();i++){
        bool l=update(tree[ind].son[i],num);
        flag = flag&&l;
    }
    if(tree[ind].num == num)
        return false;
    if(!flag)
        return false;
    if(tree[ind].res == -1)
        tree[ind].res = num;
    return true;
}

void dfs(int ind){
    if(ind > n){
        for(int i=1;i<=n;i++)
            tree[i].res = -1;
        for(int i=0;i<=n;i++)
            update(1,i);
        int sum=0;
        for(int i=1;i<=n-m+2;i++)
            sum += tree[i].res;
        ans = max(ans,sum);
        return;
    }
    for(int i=0;i<=n-m+1;i++){
        tree[ind].num = i;
        dfs(ind+1);
    }
    return;
}

void solve(){
    ans = -1;
    dfs(1);
    cout<<ans<<endl;
    return;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    for(int t=1;t<=T;t++){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            tree[i].son.clear();
        for(int i=2;i<=n;i++){
            cin>>tree[i].fath;
            tree[tree[i].fath].son.push_back(i);
        }
        solve();
    }
    return 0;
}
