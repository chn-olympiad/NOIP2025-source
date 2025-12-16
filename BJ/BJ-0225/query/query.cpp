#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5005;
const unsigned long long pk=1;
int a[MAXN],s[MAXN];
signed main(){
freopen("query.in","r",stdin);
freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        int L,R;
        cin>>L>>R;
        unsigned long long ans=0;
        for(int j=1;j<=n;j++){
            unsigned long long res=0;
            for(int len=L;len<=R;len++){
                for(int l=j-len;l<=j;l++){
                    if(s[l+len]-s[l-1]>res){
                        res=s[l+len]-s[l-1];
                    }
                }
            }
            res=res*j;
            ans^=res;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
