#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr ll maxn=100005;
struct item{
    ll x,y;
}arr[maxn];
ll n,m;
namespace cod1{
    ll dp[2][10005];
    ll f(ll i,ll ci){
        if(ci%2==0){
            return (arr[i].x+arr[i].y)*ci/2;
        }else{
            return (arr[i].x+arr[i].y)*(ci-1)/2+arr[i].x;
        }
    }
    void work(){
        dp[0][0]=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                dp[1][j]=0;
            }
            for(int ci=0;f(i,ci)<=m;ci++){
                for(int j=f(i,ci);j<=m;j++){
                    dp[1][j]=max({dp[0][j],dp[0][j-f(i,ci)]+ci,dp[1][j]});
                }
            }
            swap(dp[0],dp[1]);
        }
        ll ans=0;
        for(int i=0;i<=m;i++){
            ans=max(ans,dp[0][i]);
        }
        cout<<ans<<"\n";
    }
};
namespace cod2{
bool cmp1(item a,item b){
    return a.x+a.y<b.x+b.y;
}
bool cmp2(item a,item b){
    return a.x<b.x;
}
vector<item> vec,vec2,vec3;
void work(){
    sort(arr+1,arr+n+1,cmp1);
    for(int i=2;i<=n;i++){
        if(arr[i].x<=(arr[1].x+arr[1].y)/2){
            vec.push_back(arr[i]);
        }else{
            if(arr[i].x+arr[1].x<arr[1].x+arr[1].y){
                vec2.push_back(arr[i]);
            }else{
                vec3.push_back(arr[i]);
            }
        }
    }
    sort(vec.begin(),vec.end(),cmp2);
    sort(vec2.begin(),vec2.end(),cmp2);
    ll tot=0;
    for(auto i:vec){
        if(i.x<=m){
            m-=i.x;
            tot++;
        }else{
            cout<<tot<<"\n";
            return;
        }
    }
    if(vec2.size() && vec2[0].x<=m){
        m-=vec2[0].x;
        tot++;
    }
    //cerr<<tot<<"\n";
    int i;
    // for(i=1;i<vec2.size();i+=2){
    //     if(vec2[i].x+vec2[i-1].x<=arr[1].x+arr[1].y && vec2[i].x+vec2[i-1].x<=m){
    //         m-=vec2[i].x+vec2[i-1].x;
    //         tot+=2;
    //     }else{
    //         if(vec2[i-1].x+arr[1].x<=arr[1].x+arr[1].y && vec2[i-1].x<=m){
    //             m-=vec2[i-1].x;
    //             tot++;
    //         }else{
    //             i=i-1;
    //         }
    //         //i=i-1;
    //         break;
    //     }
    //     if(vec2.size()%2!=0 && i+2==vec2.size()){
    //         if(vec2[i+1].x+arr[1].x<=arr[1].x+arr[1].y && vec2[i+1].x<=m){
    //             m-=vec2[i+1].x;
    //             tot++;
    //         }     
    //         i=vec2.size();
    //         break;  
    //     }
    // }
    if(arr[1].x+arr[1].y<=m){
        ll ci=m/(arr[1].x+arr[1].y);
        tot+=2*ci;
        m%=(arr[1].x+arr[1].y);
    }
    if(arr[1].x<=m){
        m-=arr[1].x;
        tot++;
    }
    //cerr<<m<<" ";
    for(int i=1;i<vec2.size();i++){
        vec3.push_back(vec2[i]);
    }
    sort(vec3.begin(),vec3.end(),cmp2);
    for(auto i:vec3){
        if(i.x<=m){
            m-=i.x;
            tot++;
        }else{
            cout<<tot<<"\n";
            return;
        }
    }    
    cout<<tot<<"\n";
    return;
}
}
namespace cod3{
    void work(){
        sort(arr+1,arr+n+1,cod2::cmp1);
        ll tot=0;
    if(arr[1].x+arr[1].y<=m){
        ll ci=m/(arr[1].x+arr[1].y);
        tot+=2*ci;
        m%=(arr[1].x+arr[1].y);
    }
    if(arr[1].x<=m){
        m-=arr[1].x;
        tot++;
    }
        cout<<tot<<"\n";
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    bool flgA=true,flgB=true;
    for(int i=1;i<=n;i++){
        cin>>arr[i].x>>arr[i].y;
        if(arr[i].x!=arr[i].y)flgA=false;
        if(arr[i].x<=arr[i].y)flgB=false;
    }
    if(flgA)cod3::work();
    else if(n<=1000 && m<=10000)cod1::work();
    else cod2::work();
    return 0;
}