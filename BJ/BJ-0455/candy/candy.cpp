#include<iostream>
#include<algorithm>
#include<vector>
#include<set>
using namespace std;
#define int long long
const int maxn=1e5+10,inf=1e17;
int n,m,cnt,ans;
bool vis[maxn];
struct NODE{
    int x,y,s;
}a[maxn],f;
vector<int>v;
bool cmp(NODE x,NODE y){
    if(x.s==y.s)return x.x<y.x;
    return x.s<y.s;
}
bool cmp2(NODE x,NODE y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].s=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    f=a[1];
    if(f.x<=f.y){
        int id=0;
        for(int i=1;i<=n;i++){
            if(a[i].x==f.x&&a[i].y==f.y){
                vis[i]=1;
                id=i;
                break;
            }
        }
        v.clear();
        for(int i=1;i<=n;i++){
            if(a[i].x<(f.x+f.y+1)/2&&i!=id){
                v.push_back(a[i].x);
                vis[i]=1;
            }
        }
        for(int x:v){
            cnt+=x;
            if(cnt>m){
                cout<<ans<<'\n';
                return 0;
            }
            ans++;
        }
        // v.clear();
        // for(int i=1;i<=n;i++){
        //     if(a[i].x<f.y&&vis[i]==0){
        //         v.push_back(a[i].x);
        //         vis[i]=1;
        //     }
        // }
        // for(int x:v){
        //     cnt+=x;
        //     if(cnt>m){
        //         cout<<ans<<'\n';
        //         return 0;
        //     }
        //     ans++;
        // }
        int pos=m-cnt,y=pos%f.s;
        ans+=(pos/f.s)*2;
        v.clear();
        v.push_back(f.x);
        for(int i=1;i<=n;i++){
            if(i!=id){
                if(vis[i])v.push_back(a[i].y);
                else v.push_back(a[i].x);
            }
        }
        sort(v.begin(),v.end());
        int e=ans;
        for(int x:v){
            if(y<x){
                int pos=(x-y+f.s-1)/f.s;
                ans-=2*pos;
                y+=f.s*pos;
            }
            if(y>=x){
                ans++;
                e=max(ans,e);
                y-=x;
            }
        }
        cout<<e<<'\n';
    }
    else{
        // cout<<f.x<<" "<<f.y<<'\n';
        int id=0;
        for(int i=1;i<=n;i++){
            if(a[i].x==f.x&&a[i].y==f.y){
                vis[i]=1;
                id=i;
                break;
            }
        }
        v.clear();
        for(int i=1;i<=n;i++){
            if(a[i].x<=(f.x+f.y+1)/2&&i!=id&&vis[i]==0){
                v.push_back(a[i].x);
                vis[i]=1;
            }
        }
        for(int x:v){
            cnt+=x;
            // cout<<x<<' '<<cnt<<'\n';
            if(cnt>m){
                cout<<ans<<'\n';
                return 0;
            }
            ans++;
        }
        // v.clear();
        // for(int i=1;i<=n;i++){
        //     if(a[i].x<f.x&&i!=id&&vis[i]==0){
        //         v.push_back(a[i].x);
        //         vis[i]=1;
        //     }
        // }
        // for(int x:v){
        //     // cout<<x<<'\n';
        //     cnt+=x;
        //     if(cnt>m){
        //         cout<<ans<<'\n';
        //         return 0;
        //     }
        //     ans++;
        // }
        int pos=m-cnt,y=pos%f.s;
        ans+=(pos/f.s)*2;
        v.clear();
        v.push_back(f.x);
        for(int i=1;i<=n;i++){
            if(i!=id){
                if(vis[i])v.push_back(a[i].y);
                else v.push_back(a[i].x);
            }
        }
        sort(v.begin(),v.end());
        int e=ans;
        for(int x:v){
            if(y<x){
                int pos=(x-y+f.s-1)/f.s;
                ans-=2*pos;
                y+=f.s*pos;
            }
            if(y>=x){
                ans++;
                e=max(ans,e);
                y-=x;
            }
        }
        cout<<e<<'\n';
    }
}