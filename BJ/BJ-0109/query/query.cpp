#include<bits/stdc++.h>
using namespace std;
long long a[50005],s[50005],maxn[500005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(maxn,-0x3f,sizeof(maxn));
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            for(int len=l;len<=r;len++){
                int j=i+len-1;
                if(j>n)break;
                for(int k=i;k<=j;k++){
                    maxn[k]=max(maxn[k],s[j]-s[i-1]);
                }
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            ans^=maxn[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}
//jideshanzhushi
