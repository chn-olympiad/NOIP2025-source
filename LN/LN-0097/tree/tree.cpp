#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
struct node{
    int root;
    int fa;
}p[10000];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i=2;i<=n;i++){
            p[i].root=i;
            cin >> p[i].fa;
        }
        p[1].root=1;
        p[1].fa=0;
        cout << n*2-1 << endl;
    }
    return 0;
}
