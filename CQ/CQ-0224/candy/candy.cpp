#include<bits/stdc++.h>
using namespace std;
int n,a[100005],minx=2147483647;
long long m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++) scanf("%d%d",&x,&y),a[i]=x,minx=min(minx,x+y);
    sort(a+1,a+1+n);
    for(int i=0;i<=n;i++) m-=a[i],ans=max(ans,i+m/minx*2);
    cout<<ans<<endl;
    return 0;
}