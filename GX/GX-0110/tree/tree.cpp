#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
vector<int>e[N];
int dep[N],w[N];

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T-->0){
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int p;cin>>p;
            e[p].push_back(i);
        }
        int ans=n+1;
        if(m<=2){cout<<ans<<"\n";continue;}
        else cout<<"Hello World!"<<"\n";
    }
}
