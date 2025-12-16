#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define int long long
const int N=5e4+5,inf=0x3f3f3f3f3f3f3f3f;
int n,q,a[N],sum[N];
int ST[N][22][2];//0 left,1 right
int pw[22],lg2[N];
inline void build(){
    for(int i=1;i<=n;i++)
        ST[i][0][0]=ST[i][0][1]=sum[i];
    for(int j=1;j<=20;j++)
        for(int i=1;i<=n;i++){
            ST[i][j][0]=ST[i][j-1][0];
            if(i-pw[j]>0) ST[i][j][0]=min(ST[i][j][0],ST[i-pw[j]][j-1][0]);
            ST[i][j][1]=ST[i][j-1][1];
            if(i+pw[j]<=n) ST[i][j][1]=min(ST[i][j][1],ST[i+pw[j]][j-1][1]);
        }
}
int query(int l,int r){
    if(r==l) return sum[r];
    if(l<=0) return min(0ll,query(1,r));
    if(r>n) return min(0ll,query(l,n));
    int len=(ll)lg2[r-l];
    return min(ST[l][len][1],ST[r][len][0]);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    sum[0]=0ll;
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    pw[0]=1ll;
    for(int i=1;i<=20;i++)
        pw[i]=pw[i-1]<<1;
    lg2[1]=0ll;
    for(int i=2;i<=n;i++)
        lg2[i]=lg2[i/2]+1;
    build();
    cin>>q;
    /*for(int i=1;i<=n;i++)
        cout<<sum[i]<<" ";
    cout<<endl;*/
    for(int o=1;o<=q;o++){
        int L,R;
        ull num=0ull;
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            int ans=-inf;
            for(int r=max(i,L);r<=min(i+R-1,n);r++){
                ans=max(ans,sum[r]-query(r-R,min(i-1,r-L)));
                //cout<<sum[r]-query(r-R,min(i-1,r-L))<<" ";
            }
            //cout<<endl;
            //cout<<ans<<endl;
            num^=i*(ull)ans;
        }
        cout<<num<<"\n";
        //return 0;
    }
    return 0;
}
