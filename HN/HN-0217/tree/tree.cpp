#include "bits/stdc++.h"
using namespace std;
#define ll long long
const int N=8008;
int t,n,m;
vector<int> e[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x; cin>>x;
            e[x].push_back(i);
        }
        if(m==1){
            cout<<n+1<<endl;
        }
        if(m==2){
            for(auto x:e[1]){
                int cnt=0;
                for(auto y:e[x]){
                    cnt++;
                }
                cout<<cnt<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}
/*
//树链剖分？

*/
