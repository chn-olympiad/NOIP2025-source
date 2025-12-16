#include<bits/stdc++.h>
using namespace std;
const int N=8003;
int T;
int n,m,p[N],sz[N],dp[N][N],ans;
vector<int> kid[N];
int main(){
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
        }
        cout<<n+1<<endl;
    }
    return 0;
}
