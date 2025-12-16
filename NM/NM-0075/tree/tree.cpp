#include<bits/stdc+.h>
using namespace std;
const int N=1e4;
int t,n,m;
int p[N];
int idx,e[N],ne[N],h[N];
void add(int a,int b){
    e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        memset(h,-1,sizeof(h));
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>p[i];
            add(i,p[i]);
        }
        if(m<=2){

        }
    }
    return 0;
}
//the range of a[i]?
