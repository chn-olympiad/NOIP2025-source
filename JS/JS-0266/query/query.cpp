#include<bits/stdc++.h>
using namespace std;
int n;
long long a[50005];
int q,L,R;
long long pre[50005];
long long js(int l,int r){
    return pre[r]-pre[l-1];
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+1+n);
    pre[0]=0;
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        cin>>L>>R;
        long long ans=0;
        for(int i=L;i<=R;i++){
            long long mx=0;
            for(int l=L;l<=i;l++){
                for(int r=i;r<=R;r++){
                    mx=max(mx,js(l,r));

                }
            }
            mx*=i;
            ans^=mx;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
