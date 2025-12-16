#include<bits/stdc++.h>
using namespace std;
int n,a[50004],pre[50004];
int read(){
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-'){
            f=-1;
        }
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
void solve(){
    int L,R;
    L=read(),R=read();
    unsigned long long ans=0;
    for(int i=1;i<=n;i++){
        int mx=-1e18;
        for(int l=1;l<=i;l++){
            //for(int r=i;r<=n;r++){
            for(int r=max(i,L+l-1);r<=min(n,R+l-1);r++){
                if(L<=r-l+1&&r-l+1<=R){
                    mx=max(mx,pre[r]-pre[l-1]);
                }
            }
        }
        ans=ans^(i*mx);
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0);
    //cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        a[i]=read();
        pre[i]=pre[i-1]+a[i];
    }
    int q;
    cin>>q;
    while(q--){
        solve();
    }
    return 0;
}
