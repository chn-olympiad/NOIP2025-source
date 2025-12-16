#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
    int x,y;
}a[100010];
bool cmp(node x,node y){return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp);
    int minn=0x3f3f3f3f,flag=0;
    for(int i=1;i<=n;i++)
        if(a[i].x+a[i].y<=minn)
            minn=a[i].x+a[i].y,flag=i;
    int ans=(m/minn)*2+(m-m/minn*minn>=a[flag].x);
    for(int i=1,num=0;i<=n;i++)
        if(i!=flag)
            m-=a[i].x,num++,ans=max(ans,num+(m/minn)*2+(m-m/minn*minn>=a[flag].x));
    return cout<<ans,0;
}