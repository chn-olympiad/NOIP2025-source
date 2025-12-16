#include<bits/stdc++.h>
using namespace std;
int n,m;
const int N=4010;
struct tree{
    int S[410];
    int v;
}t[N];
int ans=0;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
                int pos=1;
            t[i].S[pos]=n;
            pos++;
        }
        for(int i=0;;i++){
                for(int j=1;j<=n;j++){
                    for(int z=1;;z++)
            if(i!=t[j].S[z]){
                t[j].v=i;
            }
                }
        }
        for(int i=1;i<=n;i++){
            ans+=t[i].v;
        }
        cout<<ans<<endl;

    }


}
