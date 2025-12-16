#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie();
    cout.tie();
    int T;
    cin>>T;
    int n,m;
    int s[8008];
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n-1;i++){
            cin>>s[i];
        }
        cout<<n*m-1<<endl;
    }
    return 0;
}
