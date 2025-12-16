#incldue<bits/stdc++.h>
using namespace std;
int mian(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int a,m,n,x,c=0;
    cin>>a;
    while(a--){
        cin>>m>>n;
        for (int i=1;i<=m;i++){
            cin>>x;
            c+=x;
        }
        cout<<c;
    }
    return 0;
}
