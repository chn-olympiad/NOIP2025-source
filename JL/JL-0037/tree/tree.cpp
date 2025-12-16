#include <bits/stdc++.h>
using namespace std;
int t,n,m,p,res;
struct node{
    vector <int> child;
    int fa;
}tree[8005];
int val[8005];
int cal(int root){
    if (tree[tree[root].child])
    for (int i=0,i<tree[root].child.size();i++) res+=val[tree[root].child[i]];

}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while (t){
        cin>>n>>m;
        for (int i=2;i<=n;i++){
            scanf("%d",&p);
            tree[p].child.push_back(i);
            tree[i].fa=p;
        }

        t--;
    }

    return 0;
}
