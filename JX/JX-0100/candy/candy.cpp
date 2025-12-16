#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,ans;
int minid,minn=1e18,p,maxx;
int sx[N],sy[N];
struct node{
    int x,y,id;
}t[N];
bool cmp(node &a,node &b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>t[i].x>>t[i].y;
        t[i].id=i;
        if(t[i].x+t[i].y<minn){
            minn=t[i].x+t[i].y;
            minid=i;
        }
    }
     sort(t+1,t+1+n,cmp);
    int g=m;
    int k=g/minn*2;
    maxx=maxx+k;
    g%=minn;
    for(int i=1;i<=n;i++){
        if(g>=t[i].x){
            g-=t[i].x;
            maxx++;
        }
        else break;
    }
    for(int i=1;i<=n;i++){
        sx[i]=sx[i-1]+t[i].x;
        sy[i]=sy[i-1]+t[i].y;
    }
    //cout<<maxx<<"asdasdasd\n";
    for(int i=1;i<=n;i++){
        int g=m,ans=0;
        if(g<sx[i])break;
        g-=sx[i];
        ans+=i;
        int k=g/minn*2;
        ans=ans+k;
        g%=minn;
        if(!g){
            maxx=max(maxx,ans);
            continue;
        }
        int l=i+1,r=n;
        while(l<r){
            int mid=(l+r)>>1;
            if(sx[mid]>=g+sx[i])r=mid;
            else l=mid+1;
        }
        ans=ans+l-i-1;
        maxx=max(maxx,ans);
        //cout<<maxx<<" "<<l<<"asd\n";
    }
    cout<<maxx<<'\n';
    return 0;
}