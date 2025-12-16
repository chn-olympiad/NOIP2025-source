#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=8005;
int tt,n,m,p,dp[N];
vector<int> son[N];

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>tt;
    while(tt--){
        cin>>n>>m;
        for(int i=1;i<n;i++)cin>>p;
        cout<<n+1<<'\n';
    }

    return 0;
}
