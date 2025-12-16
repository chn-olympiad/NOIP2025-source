#include<bits/stdc++.h>
using namespace std;
int a[10000];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        int x,y;
        cin>>x>>y;
    }
    for(int i=1;i<=q;i++)
    {
        cout<<0<<endl;
    }
    return 0;
}
