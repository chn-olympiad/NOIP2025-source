#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int N=5e4+10;
int n,m;
int a[N];
int Sum[N];
int res[N];
bool flag[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;Sum[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        Sum[i]=Sum[i-1]+a[i];
    }
    cin>>m;
    while(m--){
        int L,R;
        cin>>L>>R;
        if(L==R){
            for(int i=1;i<=n;i++)
                flag[i]=0;
            for(int l=1;l<=n;l++){
                int r=min(l+R,n);
                for(int i=l;i<=r;i++)
                    if(flag[i])res[i]=max(res[i],Sum[r]-Sum[l-1]);
                    else {res[i]=Sum[r]-Sum[l-1];flag[i]=true;}
            }
            int ans=res[1]*1;
            for(int i=2;i<=n;i++)
                ans=ans^(res[i]*i);
            cout<<ans<<"\n";
            continue;
        }else{
            for(int i=1;i<=n;i++)
                flag[i]=0;
            for(int l=1;l<=n;l++){
                for(int len=L;len<=R;len++){
                    int r=min(l+len,n);
                    for(int i=l;i<=r;i++)
                        //if(flag[i])res[i]=max(res[i],Sum[r]-Sum[l-1]);
                        if(flag[i])res[i]=max(res[i],Sum[r]-Sum[l-1]);
                        else {res[i]=Sum[r]-Sum[l-1];flag[i]=true;}
                }
            }
            int ans=res[1]*1;
            for(int i=2;i<=n;i++)
                ans=ans^(res[i]*i);
            cout<<ans<<"\n";
            continue;
        }
    }
    return 0;
}
//tuiyile,shangxin,yujifenshu130,brojuedewokeyizuodaoma
