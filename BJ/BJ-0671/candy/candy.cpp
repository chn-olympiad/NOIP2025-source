#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=1e5+5;
int n,m,f,ans,x[N],y[N],g[N],num;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
        x[i]=a,y[i]=a+b;
    }
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    for(int i=1;i<=n;i++)g[i]=g[i-1]+x[i];//单个的只会取一个前缀
    int j=n;
    ans=m/y[1]*2;
    //cout<<y[1]<<endl;
    while(f<=m&&j>=0){
        while(g[j]>m)j--;
        int l=1,r=m-f,now=0;
        while(l<=r){//加速跳跃
            int mid=(l+r)>>1;
            if(f+mid*y[1]+g[j]<=m){
                now=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        f+=now*y[1];//一组的只会取最少的
        num+=2*now;
        ans=max(ans,num+j);
        //cout<<f<<" "<<num<<" "<<j<<" "<<ans<<endl;
        j--;
    }
    cout<<ans;
    return 0;
}