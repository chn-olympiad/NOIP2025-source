#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=1e5+10,INF=-114514;
int n,q,a[MAXN],s[MAXN],mx[MAXN];
void init(){
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    cin>>q;
}
void calc(){
    memset(mx,INF,sizeof(mx));
    int L,R;
    cin>>L>>R;
    for(int l=1;l<=n;l++){
        for(int r=l+L-1;r<=l+R-1;r++){
            int val=s[r]-s[l-1];
            for(int k=l;k<=r;k++){
                mx[k]=max(mx[k],val);
            }
        }
    }
    unsigned int tmp,ans=0;
    for(int i=1;i<=n;i++){
        tmp=i*mx[i];
        ans^=tmp;
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    init();
    while(q--)calc();
    return 0;
}
//4 2 4 -5 1 3 1 2 3 4 1 4