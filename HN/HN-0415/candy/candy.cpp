#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5; 
int n,a[N*2],m;
struct node{
    int x,id;
}d[N],s[N];
bool cmp(node x,node y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        cin>>a[i]>>a[i+n];
        d[i].x=a[i]+a[i+n];
        d[i].id=i;
        s[i].x=a[i];s[i].id=i;

    }
    sort(d+1,d+n+1,cmp);
    sort(s+1,s+n+1,cmp);
    node y=d[1];
    int cnt=0,sum=0;
    int ans=0;
    ans=ans+(m/y.x)*2;
    for (int i=1;i<=n;i++){
        if (i==y.id)    continue;
        cnt++;
        sum+=s[i].x;
        if (sum<=cnt/2*y.x+cnt%2*a[y.id]){

        }else{
            break;
        }
        int M=m,res=0;
        if (M>=sum){
            M-=sum;res+=cnt;
        }
        res=res+(M/y.x)*2;
        ans=max(ans,res);
    }
    cout<<ans<<"\n";
    return 0;
}