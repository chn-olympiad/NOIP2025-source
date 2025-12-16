#include <bits/stdc++.h>
using namespace std;
int t,n,m,f[16000],dep[16000],val[16000],num[16000],son[16000],ans;
vector <int> v[16000];
void dfs(int pos,int fa){
    dep[pos]=dep[fa]+1;
    int max_num = 0;
    int cnt = 0;
    num[pos]=0;
    for(int i = 0; i < v[pos].size(); i++){
        int to = v[pos][i];
        dfs(to,pos);
        max_num = max(num[to],max_num);
        if(!son[to])cnt++;
    }
    if(max_num <= cnt+1 && son[pos]){
        if(max_num == 0)num[pos]=cnt+1;
        else num[pos]=cnt+2;
    }
    if(max_num > cnt+1){
        num[pos]=cnt+1;
        ans--;
    }
    val[pos] = num[pos]+1;
}

int main()
{
    int p;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >>t;
    while(t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i ++){
            v[i].clear();
            son[i]=0;
        }
        for(int i = 2; i <= n; i++){
            cin >>p;
            f[i]=p;
            v[p].push_back(i);
            son[p]++;
        }
        dfs(1,1);
        for(int i = 1; i <= n; i++){
            if(!son[i]){
                if(val[i]==1)ans ++;
            }
            ans += val[i];
        }
        cout <<ans << endl;
    }
}