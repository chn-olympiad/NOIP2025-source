#include<bits/stdc++.h>
using namespace std;
cosnt int N=1010;
int a[N];
unsigned long long s[i];
unsigned long long ans[N],anss;
void solve(){
    cin>>n>>q;
    anss=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i];
        ans[i]=0;
    }
    int l,r;
    while(q--){
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            for(int len=l;len<=r;len++){
                for(int j=i-len+1;j<=i+len-1;j++){
                    int k=j+len-1;
                    ans[i]=max(ans[i],s[k]-s[j-1]);
                }
            }
            anss^=ans[i]*i;
        }
        cout<<anss<<'\n';
}
    }


int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}
