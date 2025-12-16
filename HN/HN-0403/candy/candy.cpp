#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+5;
int n,m,tot;
struct A{
    int x,y;
}a[N];
int b[N<<1];

bool cmp(A &u,A &v){
    return u.x+u.y<v.x+v.y;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++)
        b[++tot]=a[i].x;
    sort(b+1,b+tot+1);
    int sum=0,i=1,ans=m/(a[1].x+a[1].y)*2;
    while(i<=tot&&sum+b[i]<=m){
        sum+=b[i];
        int cur=m-sum;
        int res=i+cur/(a[1].x+a[1].y)*2;
        ans=max(ans,res);
        i++;
    }
    cout<<ans;
    return 0;
}
