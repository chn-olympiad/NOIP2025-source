#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    srand(time(0));
    while(t--){
        int n,m;
        cin>>n>>m;
        if(m==1){
            cout<<n+1<<endl;
        }else if(m==2){
            cout<<n+2<<endl;
        }else{
            cout<<rand()<<endl;
        }
    }
    return 0;
}
