#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,M=N*2;
int n,m;
int h[N],e[M],ne[M],idx;
inline void add(int a,int b){
    e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>T;
    while(T--){
        cin>>n>>m;
        memset(h,-1,sizeof h);idx=0;
        for(int i=2;i<=n;i++){
            int x;cin>>x;
            add(x,i);add(i,x);
        }
        cout<<n*(n-1)/2<<endl;
    }
    return 0;
}
