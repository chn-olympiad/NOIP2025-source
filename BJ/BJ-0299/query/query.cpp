#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[50009];
int n,q;
int ann[33][50009];
int zg[50009];
int stk[50009];
int h,t;
unsigned long long an[33][33];
int s[50009];
signed main(){
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    for(int c=1;c<=32;c++){
        h=1,t=0;
        for(int j=1;j<=n;j++){
            if(j+c-1<=n){
                int g;
                g=a[j+c-1]-a[j-1];
                while(h<=t&&g>=a[stk[t]+c-1]-a[stk[t]-1]){
                    --t;
                }
                stk[++t]=j;
            }
            if(stk[h]<j-c+1){
                ++h;
            }
            ann[c][j]=a[stk[h]+c-1]-a[stk[h]-1];
        }
    }
    for(int l=1;l<=32;l++){
        for(int i=1;i<=n;i++){
            zg[i]=ann[l][i];
        }
        for(int r=l;r<=32;r++){
            for(int i=1;i<=n;i++){
                zg[i]=max(ann[r][i],zg[i]);
            }
            for(int i=1;i<=n;i++){
                an[l][r]^=(unsigned long long)zg[i]*i;
            }
        }
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        if(r<=32){
            cout<<an[l][r]<<endl;
            continue;
        }
        for(int i=1;i<=n;i++)s[i]=-1e16;
        for(int c=l;c<=r;c++){
            h=1,t=0;
            for(int j=1;j<=n;j++){
                if(j+c-1<=n){
                    int g;
                    g=a[j+c-1]-a[j-1];
                    while(h<=t&&g>=a[stk[t]+c-1]-a[stk[t]-1]){
                        --t;
                    }
                    stk[++t]=j;
                }
                if(stk[h]<j-c+1){
                    ++h;
                }
                s[j]=max(a[stk[h]+c-1]-a[stk[h]-1],s[j]);
            }
        }
        unsigned long long ans;
        ans=0;
        for(int i=1;i<=n;i++){
            ans^=(unsigned long long)s[i]*i;
        }
        cout<<ans<<endl;
    }
    return 0;
}
