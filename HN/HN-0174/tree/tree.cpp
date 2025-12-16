#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4+7;
int T;
int n,m,a[N];
signed main(){
      freopen("tree.in","r",stdin);
      freopen("tree.out","w",stdout);
        cin>>T;
        while(T--){
            cin>>n>>m;
            for(int i=1;i<n;i++){
                cin>>a[i];
            }
            cout<<n*2-1<<'\n';
        }

    return 0;
}
