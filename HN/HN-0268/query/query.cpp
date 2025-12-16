#incldue<bits/stdc++.h>
using namespace std;
int mian(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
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
