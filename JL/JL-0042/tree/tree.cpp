#include<bits/stdc++.h>
using namespace std;
int yj[10000],n,m,t,a,b,c[100000],csd=0;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>yj[i];
            c[yj[i]]++;
        }
        csd=0;
        if(c[1]==n){
            cout<<2*n<<endl;
        }
        else{
            csd+=c[1];
            for(int i=1;i<=n;i++){
                if(c[i]!=0){
                    csd+=c[i]-1;
                }
            }
            cout<<csd<<endl;
        }
    }
    return 0;
}
