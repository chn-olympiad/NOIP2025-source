#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("tree.in","w",stdout);
    mt19937 rd(time(NULL));
    int tt=5;
    cout<<tt<<'\n';
    while(tt--){
        int n=360,m=114514;
        cout<<n<<' '<<m<<'\n';
        for(int i=2;i<=n;i++){
            if(rd()&1) cout<<i-1<<" ";
            else cout<<rd()%(i-1)+1<<' ';
        }cout<<'\n';
    }
}