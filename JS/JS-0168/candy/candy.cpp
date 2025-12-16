#include <bits/extc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define MAXN 100005
#define MANX MAXN
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

namespace ylf{ void cat(); }
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T=1;
    // cin>>T;
    while(T--) ylf::cat();
}

namespace ylf{
    struct node
    {
        int x,y;
    }a[MAXN];
    bool cmp1(node a,node b){
        return a.x+a.y<b.x+b.y;
    }
    bool cmp2(node a,node b){
        return a.x<b.x;
    }
    void cat(){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].x>>a[i].y;
        }
        sort(a+1,a+1+n,cmp1);
        int x1=a[1].x,y1=a[1].y;
        sort(a+1,a+1+n,cmp2);
        int cnt=0,cost=0;
        vector<int> vec;
        int pos=0;
        for(int i=1;i<=n;i++){
            if(a[i].x<x1){
                vec.push_back(a[i].x);
            }
        }
        sort(vec.begin(),vec.end());
        
        if(vec.size()==1){
            int ans1=m/(x1+y1)*2;
            m-=vec[0];
            int ans2=m/(x1+y1)*2+1;
            cout<<max(ans1,ans2);
            return;
        }
        if(vec.size()==0){
            int ans=m/(x1+y1)*2;
            if(ans/2*(x1+y1)+x1<=m) ans++;
            cout<<ans;
            return;
        }
        for(int i=0;i<vec.size()-1;i++){
            if(vec[i]+vec[i+1]<=x1+y1&&cost+vec[i]+vec[i+1]<=m){
                cnt++;
                cost+=vec[i];
                if(cost>m){ cnt--,cost-=vec[i];}
                if(cost>=m){
                    cout<<cnt;
                    return;
                }
            }
        }

        if(cnt<vec.size()){
            m-=cost;
            int ans1=m/(x1+y1)*2;
            m-=vec[cnt+1];
            int ans2=m/(x1+y1)*2;
            cout<<max(ans1+cnt,ans2+cnt+1);
            return;
        }
        int lest=m-cost;
        int left=lest/(x1+y1);
        cnt+=left*2;
        cout<<cnt;
        
    }
}