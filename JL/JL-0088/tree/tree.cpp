#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[10000],ans;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    for(int i = 1;i <+ t;i++){
        cin >> n >> m;
        for(int j = 1,j <= n;j++) {
            cin >> p[j];
            ans+=p[j]*2;
        }
        cout << ans-1 << endl;

    }
    return 0;
}
