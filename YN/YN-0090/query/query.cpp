#include<bits/stdc++.h>
using namespace std;
int n,m,a[10010],q,L,R,maxn = -1;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i = 1;i<=n;++i)scanf("%d",&a[i]);
    cin>>q;
    while(q--){
        scanf("%d%d",&L,&R);
        for(int i = L;i<=R;++i){
            maxn = max(maxn,a[i]);
        }
        cout<<maxn<<endl;
    }
    return 0;
}
