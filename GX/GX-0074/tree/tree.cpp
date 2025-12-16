#include <bits/stdc++.h>

using namespace std;

const int N = 1e4+5;

int n,m;
int p[N];

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<n;i++){
            cin>>p[i];
        }
        cout<<n+1<<endl;
    }
    return 0;
}
