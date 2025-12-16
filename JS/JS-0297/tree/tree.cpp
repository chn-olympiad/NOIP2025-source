#include<bits/stdc++.h>
using namespace std;
struct op{
    vector<int> a;
    int n;
    int d;
    int f;
    int s;
    int z;
};
op a[8005];
int t=0,n=0,m=0,ans=0;
void dfs1(int p){
    a[p].z++;
    for(int i=0;i<a[p].s;i++){
        dfs1(a[p].a[i]);
        a[p].z+=a[a[p].a[i]].z;
    }
    return;
}
int dfs(int p,int aa,int u){
    if(!a[p].s){
        if(!u)ans++;
        return u;
    }
    int j=0,l=0;
    for(int i=0;i<a[p].s;i++){
        j=max(dfs(a[p].a[i],i,l),j);
        if(!a[a[p].a[i]].s)l++;
    }
    ans+=j+2;
    return j+1;

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    for(int iuy=0;iuy<t;iuy++){
        ans=0;
        cin >> n >> m;
        a[1].a.clear();
        a[1].d=0;
        a[1].s=0;
        a[1].n=0;
        a[1].z=0;
        for(int i=2;i<=n;i++){
            a[i].n=0;
            a[i].n=0;
            a[i].a.clear();
            a[i].s=0;
            cin >> a[i].f;
            a[a[i].f].a.push_back(i);
            a[i].d=a[a[i].f].d+1;
            a[a[i].f].s++;
        }
        dfs1(1);
        int lkj=dfs(1,0,0);
        cout << ans << '\n';
    }
    return 0;
}
