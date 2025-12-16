#include<bits/stdc++.h>
using namespace std;
long long t,n,m,cnt;
long long s;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>m;
        for(int i=1;i<n;i++){
            cin>>s;
        }
        cnt=n-1;
        cout<<cnt+1+2*cnt<<'\n';
    }
    return 0;
}
