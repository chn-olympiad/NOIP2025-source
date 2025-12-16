#include <bits/stdc++.h>
#define ll long long
using namespace std;
int t;
int n,m;
int fa[100010];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>fa[i];
        cout<<2*n<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
