#include<bits/stdc++.h>
using namespace std;
const int N=1000005
int f[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=0;i<t;i++){
        int n,m,q[N];
        int cnt=0;
        cin>>n>>m;
        for(int j=0;j<m;j++){
            cin>>q[j];
            for(int k=0;k<j;k++){
                if(q[j]==q[k]){
                    cnt++;
                }
            }

        }
        cout<<n+m-cnt;
    }
    return 0;
}
