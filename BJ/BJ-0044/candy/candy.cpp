#include<bits/stdc++.h>
#define int long long
void read(int &x){
    x=0;char c=getchar();bool neg=0;
    for(;!isdigit(c);c=getchar())neg=(c=='-');
    for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
    if(neg)x=-x;
}
#define read2(a,b) read(a),read(b)
using namespace std;
int n,m,x[100005],y[100005];
void slv(){
    read2(n,m);
    for(int i=1;i<=n;i++)read2(x[i],y[i]);
    int mn=1e18;
    for(int i=1;i<=n;i++)mn=min(mn,x[i]+y[i]);
    sort(x+1,x+1+n);
    int ans=m/mn*2;
    for(int i=1;i<=n;i++){
        m-=x[i];
        if(m<0)break;
        ans=max(ans,i+m/mn*2);
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    slv();
}