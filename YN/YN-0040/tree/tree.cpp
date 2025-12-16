#include <bits/stdc++.h>
using namespace std;
const int N=114514;
int n,m,ans;
struct node{
    int dep;
    int som;
};
int siz[N];
bool cmp(int x,int y){
    return x>y;
}
node a[N];

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        a[1].dep=0;
        for(int i=2,y;i<=n;i++){
            siz[i]=1;
            cin>>y;
            siz[y]++;
            a[i].dep=a[y].dep+1;
        }
        sort(siz+2,siz+1+n,cmp);
        ans=n+siz[2]+1;
        int k=2;
        for(int i=3;i<=n;i++){
            if(siz[i]==siz[k]-1){
                ans+=siz[i]+1;
                k=i;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
