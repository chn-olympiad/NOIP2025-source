#include<bits/stdc++.h>
using namespace std;
struct node{
    int father;
    int idx;
    int depth;
    int f=0;
    int num=0;
}root[8005];
int main(){
     freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m,x,ans,h;
    cin>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        root[1].depth=0;
        root[1].idx=0;
        for(int i=2;i<=n;i++){
            cin>>root[i].father;
            root[root[i].father].f=1;
            root[root[i].father].num++;
            root[i].depth=root[root[i].father].depth+1;
        }
        for(int i=2;i<=n;i++){
            if(root[i].f==1){
                root[i].idx=root[i].num+root[i].num%2;
                continue;
            }
            root[i].idx=x;
            if(x==0)x=1;
            if(x==1)x=0;
        }
        for(int i=2;i<=n;i++){
            if(root[i].father==1)root[1].idx=max(root[1].idx,root[i].idx);
        }
        for(int i=1;i<=n;i++){
                cout<<root[i].idx<<endl;
            ans+=root[i].idx;
        }
        cout<<ans+1<<endl;
    }
    return 0;
}
