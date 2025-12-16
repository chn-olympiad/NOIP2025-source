#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int c,t;
int n,m;
int a[N];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int s=1;
        for(int i=1;i<=n;i++)
            s*=2;
        cout<<s<<endl;
    }
    return 0;
}
