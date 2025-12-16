#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
const int mod=2e64;
int a[N];
int k[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        int d=l;//最大长度
        memset(k,0,sizeof(k));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                k[i]=max(k[i],a[j]);
            }
        }
    }
}
