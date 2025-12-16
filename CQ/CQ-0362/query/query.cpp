#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long 
int n;
#define N 1005
int a[N];
int s[N];
int k[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        long long x;
        cin>>x;
        a[i]=(int)x;
        s[i]=s[i-1]+a[i];
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        int L,R;
        cin>>L>>R;
        memset(k,0,sizeof(k));
        for(int l=1;l<=n;l++){
            for(int r=l;r<=n;r++){
                if(L<=r-l+1&&r-l+1<=R){
                    for(int j=l;j<=r;j++){
                        k[j]=max(k[j],s[r]-s[l-1]);
                    }
                }
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            ans^=i*k[i];
            // cout<<k[i]<<" ";
        }
        // cout<<endl;
        cout<<ans<<'\n';
    }
    return 0;
}